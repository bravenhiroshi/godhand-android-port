#pragma once

#include <algorithm>
#include <array>
#include <cmath>
#include <cstddef>
#include <cstdint>

namespace ps2x
{
    /**
     * Sliding-window linear regression fitter for host display VSync timestamps.
     * Smooths out single-frame Choreographer callback jitter to a sub-microsecond
     * fitted refresh period + phase, and backs off cleanly on VRR panels.
     */
    class VblankFit
    {
    public:
        static constexpr size_t kWindow = 32u;

        void reset() noexcept
        {
            m_count = 0u;
            m_head = 0u;
            m_originNs = 0;
            m_prevRawNs = 0;
            m_lastIndex = 0;
            m_seedSum = 0;
            m_seedCount = 0u;
            m_seedMin = 0;
            m_seedMax = 0;
            m_estPeriodNs = 0;
            m_unstableCount = 0u;
            m_locked = false;
            m_fittedLastNs = 0;
            m_fittedPeriodNs = 0;
        }

        void pushSample(int64_t vsyncNs) noexcept
        {
            if (vsyncNs <= 0)
                return;
            if (m_prevRawNs == 0)
            {
                startAt(vsyncNs);
                return;
            }
            const int64_t dt = vsyncNs - m_prevRawNs;
            if (dt <= 0 || dt > 200000000LL)
            {
                reset();
                startAt(vsyncNs);
                return;
            }
            m_prevRawNs = vsyncNs;

            if (m_estPeriodNs == 0)
            {
                if (dt < 3000000LL || dt > 25000000LL)
                {
                    m_seedSum = 0;
                    m_seedCount = 0u;
                    return;
                }
                if (m_seedCount == 0u)
                {
                    m_seedMin = dt;
                    m_seedMax = dt;
                }
                else
                {
                    m_seedMin = std::min(m_seedMin, dt);
                    m_seedMax = std::max(m_seedMax, dt);
                }
                if ((m_seedMax - m_seedMin) > 2000000LL)
                {
                    // Refresh rate changed during bootstrap (e.g. VRR ramp); restart seed cleanly.
                    m_seedSum = dt;
                    m_seedCount = 1u;
                    m_seedMin = dt;
                    m_seedMax = dt;
                    return;
                }
                m_seedSum += dt;
                ++m_seedCount;
                if (m_seedCount >= 4u)
                {
                    m_estPeriodNs = m_seedSum / static_cast<int64_t>(m_seedCount);
                    m_originNs = vsyncNs;
                    m_lastIndex = 0;
                    m_count = 0u;
                    m_head = 0u;
                    appendPoint(0, 0);
                }
                return;
            }

            const double exactSteps = static_cast<double>(dt) / static_cast<double>(m_estPeriodNs);
            const int64_t steps = std::clamp<int64_t>(std::llround(exactSteps), 1, 4);
            const int64_t err = std::abs(dt - steps * m_estPeriodNs);
            if (err > (m_estPeriodNs / 4))
            {
                ++m_unstableCount;
                if (m_unstableCount >= 4u)
                {
                    reset();
                    startAt(vsyncNs);
                }
                else
                {
                    m_locked = false;
                }
                return;
            }

            if (m_unstableCount > 0u)
                --m_unstableCount;

            m_lastIndex += steps;
            appendPoint(m_lastIndex, vsyncNs - m_originNs);
            refit();
        }

        [[nodiscard]] bool isLocked() const noexcept { return m_locked; }
        [[nodiscard]] int64_t lastVblankNs() const noexcept { return m_fittedLastNs; }
        [[nodiscard]] int64_t periodNs() const noexcept { return m_fittedPeriodNs; }

    private:
        struct Sample
        {
            int64_t x = 0;
            int64_t y = 0;
        };

        void startAt(int64_t vsyncNs) noexcept
        {
            m_prevRawNs = vsyncNs;
            m_originNs = vsyncNs;
            m_seedCount = 0u;
            m_seedSum = 0;
            m_estPeriodNs = 0;
            m_locked = false;
        }

        void appendPoint(int64_t x, int64_t y) noexcept
        {
            m_samples[m_head] = Sample{x, y};
            m_head = (m_head + 1u) % kWindow;
            if (m_count < kWindow)
                ++m_count;
        }

        void refit() noexcept
        {
            if (m_count < 8u)
                return;

            double sumX = 0.0;
            double sumY = 0.0;
            for (size_t i = 0u; i < m_count; ++i)
            {
                sumX += static_cast<double>(m_samples[i].x);
                sumY += static_cast<double>(m_samples[i].y);
            }
            const double invN = 1.0 / static_cast<double>(m_count);
            const double meanX = sumX * invN;
            const double meanY = sumY * invN;

            double num = 0.0;
            double den = 0.0;
            for (size_t i = 0u; i < m_count; ++i)
            {
                const double dx = static_cast<double>(m_samples[i].x) - meanX;
                const double dy = static_cast<double>(m_samples[i].y) - meanY;
                num += dx * dy;
                den += dx * dx;
            }
            if (den <= 0.0)
                return;

            const double beta = num / den;
            if (beta < 3000000.0 || beta > 22000000.0)
            {
                m_locked = false;
                return;
            }
            const double alpha = meanY - beta * meanX;

            double maxAbsErr = 0.0;
            for (size_t i = 0u; i < m_count; ++i)
            {
                const double pred = alpha + beta * static_cast<double>(m_samples[i].x);
                const double e = std::abs(static_cast<double>(m_samples[i].y) - pred);
                if (e > maxAbsErr)
                    maxAbsErr = e;
            }

            if (maxAbsErr > 1800000.0)
            {
                m_locked = false;
                return;
            }

            const int64_t fittedPeriod = std::llround(beta);
            const int64_t fittedLast = m_originNs + std::llround(alpha + beta * static_cast<double>(m_lastIndex));
            m_estPeriodNs = fittedPeriod;
            m_fittedPeriodNs = fittedPeriod;
            m_fittedLastNs = fittedLast;
            m_locked = true;
        }

        std::array<Sample, kWindow> m_samples{};
        size_t m_count = 0u;
        size_t m_head = 0u;
        int64_t m_originNs = 0;
        int64_t m_prevRawNs = 0;
        int64_t m_lastIndex = 0;
        int64_t m_seedSum = 0;
        int64_t m_seedMin = 0;
        int64_t m_seedMax = 0;
        uint32_t m_seedCount = 0u;
        int64_t m_estPeriodNs = 0;
        uint32_t m_unstableCount = 0u;
        bool m_locked = false;
        int64_t m_fittedLastNs = 0;
        int64_t m_fittedPeriodNs = 0;
    };
}

