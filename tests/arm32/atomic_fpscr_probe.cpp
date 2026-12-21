#include "simd_arm32_compat.h"

#include <atomic>
#include <cstdint>
#include <type_traits>

#include "runtime/ps2_memory.h"

static_assert(sizeof(void *) == 4, "The target must be 32-bit.");
static_assert(sizeof(__m128) == 16, "__m128 must remain 128-bit.");
static_assert(sizeof(__m128i) == 16, "__m128i must remain 128-bit.");
static_assert(std::atomic<uint64_t>::is_always_lock_free,
              "The current runtime requires lock-free 64-bit atomics on ARM32.");

static std::atomic<uint64_t> g_counter{0};

int main()
{
    // Exercise SIMD type aliases and the SSE operations used by runtime/VU code.
    const __m128 a = _mm_set1_ps(1.25f);
    const __m128 b = _mm_set1_ps(2.5f);
    const __m128 c = _mm_max_ps(a, b);
    alignas(16) float lanes[4] = {};
    _mm_store_ps(lanes, c);

    alignas(16) uint32_t words[4] = {1u, 2u, 3u, 4u};
    __m128i iv = _mm_loadu_si128(reinterpret_cast<const __m128i *>(words));
    alignas(16) uint32_t copied[4] = {};
    _mm_storeu_si128(reinterpret_cast<__m128i *>(copied), iv);
    iv = _mm_setzero_si128();

    // Verify the MXCSR <-> FPSCR rounding-bit mapping when run on an ARM32
    // device. Build/link alone does not constitute this runtime test.
    const uint32_t previous = _mm_getcsr();
    _mm_setcsr(0x6000u); // round toward zero in the MXCSR-compatible encoding
    const uint32_t observed = _mm_getcsr();
    _mm_setcsr(previous);

    g_counter.store(0x1122334455667788ull, std::memory_order_relaxed);
    const uint64_t before = g_counter.fetch_add(1u, std::memory_order_relaxed);
    uint64_t expected = 0x1122334455667789ull;
    const bool exchanged = g_counter.compare_exchange_strong(
        expected, 0xAABBCCDDEEFF0011ull, std::memory_order_relaxed);

    (void)iv;
    return (lanes[0] == 2.5f && copied[3] == 4u && observed == 0x6000u &&
            before == 0x1122334455667788ull && exchanged)
               ? 0
               : 1;
}
