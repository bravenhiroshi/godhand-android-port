#pragma once

#include <cstdint>
#include <memory>
#include <type_traits>
#include <utility>
#include <vector>

namespace ps2x
{
    /**
     * Custom allocator that skips value-initialization (zeroing) when
     * std::vector resizes trivially default-constructible POD buffers that
     * are immediately overwritten by DMA/SIF/VIF/GIF copies.
     */
    template <typename T>
    struct NoInitAlloc : std::allocator<T>
    {
        using std::allocator<T>::allocator;

        NoInitAlloc() noexcept = default;

        template <typename U>
        NoInitAlloc(const NoInitAlloc<U> &) noexcept
        {
        }

        template <typename U>
        struct rebind
        {
            using other = NoInitAlloc<U>;
        };

        template <typename U, typename... Args>
        void construct(U *p, Args &&...args)
        {
            if constexpr (sizeof...(Args) == 0 && std::is_trivially_default_constructible_v<U>)
            {
                (void)p;
            }
            else
            {
                std::construct_at(p, std::forward<Args>(args)...);
            }
        }
    };

    using NoInitByteVector = std::vector<uint8_t, NoInitAlloc<uint8_t>>;
}

