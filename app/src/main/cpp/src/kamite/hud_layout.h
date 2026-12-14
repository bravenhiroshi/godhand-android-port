#pragma once

#include <cstdint>

namespace kamite::hud
{
    inline float filmShape(const uint8_t *) { return 1.0f; }
    inline void quadVertices(const uint8_t *, int32_t (&)[4][4], uint32_t) {}
    inline void quadDone() {}
}

