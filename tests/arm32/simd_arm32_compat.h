#pragma once

#if !defined(__arm__) || defined(__aarch64__)
#error "This proof-of-concept shim is only for 32-bit ARM."
#endif

// Test-only compatibility layer. It deliberately does not modify the production
// simd_arm64_compat.h. SIMDe supplies the x86 intrinsic aliases used by the
// original runtime/generated VU code, backed by ARMv7 NEON where available.
#define SIMDE_ENABLE_NATIVE_ALIASES 1

// Prevent Clang's x86-only intrinsic headers from being selected by the
// existing runtime headers on ARM32. The aliases are supplied by SIMDe below.
#define __IMMINTRIN_H 1
#define __XMMINTRIN_H 1
#define __EMMINTRIN_H 1
#define __PMMINTRIN_H 1
#define __TMMINTRIN_H 1
#define __SMMINTRIN_H 1
#define __NMMINTRIN_H 1
#define __WMMINTRIN_H 1
#define __MMINTRIN_H 1
#define __AVXINTRIN_H 1
#define __AVX2INTRIN_H 1
#define __X86GPRINTRIN_H 1
#define __INTRIN_H 1

#include <simde/x86/avx2.h>
#include <simde/x86/sse4.1.h>
#include <simde/x86/sse2.h>

#include <cstdint>

// The VU1 source only uses MXCSR rounding-control bits 13..14. ARM VFP
// FPSCR.RMode occupies bits 22..23. Convert those two bits and preserve every
// unrelated FPSCR control/status bit. This is a test-only candidate mapping,
// not yet a production replacement.
static inline uint32_t ps2x_arm32_get_mxcsr_rounding()
{
    uint32_t fpscr = 0;
    __asm__ volatile("vmrs %0, fpscr" : "=r"(fpscr));
    return (fpscr >> 9) & 0x6000u;
}

static inline void ps2x_arm32_set_mxcsr_rounding(uint32_t mxcsr)
{
    uint32_t fpscr = 0;
    __asm__ volatile("vmrs %0, fpscr" : "=r"(fpscr));
    fpscr = (fpscr & ~(3u << 22)) | ((mxcsr & 0x6000u) << 9);
    __asm__ volatile("vmsr fpscr, %0" : : "r"(fpscr) : "memory");
}

#ifdef _mm_getcsr
#undef _mm_getcsr
#endif
#ifdef _mm_setcsr
#undef _mm_setcsr
#endif
#define _mm_getcsr() ps2x_arm32_get_mxcsr_rounding()
#define _mm_setcsr(value) ps2x_arm32_set_mxcsr_rounding((uint32_t)(value))
