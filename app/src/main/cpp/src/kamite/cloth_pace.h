#pragma once

#include <algorithm>
#include <cmath>
#include <cstdint>

namespace kamite::cloth_pace
{
    struct Pace
    {
        bool paced = false;
        bool display = false;
    };

    // Implemented in godhand/frame_patches.cpp so native func_00104010 follows 60 FPS cloth pacing.
    Pace current();
    void beginReal(uint8_t *rdram, uint32_t cloth, uint32_t work, uint32_t nodes);

    inline float phase(float a, float b, bool display)
    {
        return a + b * (display ? 0.5f : 1.0f);
    }
    inline float gravity(float a, float b, bool display)
    {
        return a - b * (display ? 0.25f : 1.0f);
    }
    inline float swing(float a, float b, bool display)
    {
        return (a + b) * (display ? 0.25f : 1.0f);
    }
    inline float damp(float v, bool display)
    {
        return display ? std::sqrt(std::max(v, 0.0f)) : v;
    }
    inline float spring(float k, bool display)
    {
        return (!display || k >= 1.0f) ? k : 1.0f - std::sqrt(std::max(1.0f - k, 0.0f));
    }
}

