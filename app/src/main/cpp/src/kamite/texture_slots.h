#pragma once

#include <cstdint>

namespace kamite::texture_slots
{
    inline uint32_t fittedSize(uint8_t /*format*/, uint16_t /*width*/, uint16_t /*height*/, uint32_t size)
    {
        return size;
    }
}

