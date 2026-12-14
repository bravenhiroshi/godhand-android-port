#pragma once

#include <algorithm>
#include <cmath>
#include <cstdint>

namespace kamite::game::rate
{
    uint32_t k();
    uint32_t subStepAt(uint32_t counter);
    float effectSlowRate();

    inline float root(float f)
    {
        const uint32_t n = k();
        if (n == 1u || f <= 0.0f)
            return f;
        return n == 2u ? std::sqrt(f) : std::pow(f, 1.0f / static_cast<float>(n));
    }

    inline float between(float a, float b)
    {
        const uint32_t n = std::max(2u, k());
        return n == 2u ? std::sqrt(a * b) : a * std::pow(b / a, 1.0f / static_cast<float>(n));
    }
}

