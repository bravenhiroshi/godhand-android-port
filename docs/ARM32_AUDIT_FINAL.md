# God Hand Android ARM32 — Final Source Audit (Gate 0)

**Status: GATE 0 NOT PASSED.**  
**Audit mode:** read-only. No source code, build scripts, CMake/Gradle configuration, generated game code, ISO, or game data was modified.  
**Repository:** `bravenhiroshi/godhand-android-port`  
**Branch:** `work/arm32-port`  
**Audited source snapshot:** commit `2ec5e8a151ccfa38653f07de414cc1fe53c53b6d` (the Phase 2 report commit; no source changes after it were observed).  
**Reference report:** `docs/ARM32_AUDIT_PHASE2.md`  
**Target:** Android 10 / Redmi 9C / Helio G35 (Cortex-A53) / PowerVR GE8320 / `armeabi-v7a` / GLES 3.2.

> This report records additional findings and the limits of the final pass. It does not repeat the full Phase 1/2 build-configuration inventory. The final audit was not exhaustive over every generated game/module function or every runtime translation unit. The gaps are explicitly recorded below; Gate 0 must not be marked passed.

## 1. Executive result

1. The current ARM32 SIMD path is still blocked. The global shim has only an AArch64 branch and an x86-header fallback. ARMv7 selects the x86-header fallback, while runtime and generated VU code require `__m128`, `__m128i`, and many `_mm_*` functions.
2. A second independent ARM32 blocker exists in `ps2_vu1_core.cpp`: the non-AArch64 branch calls `_mm_getcsr()` and `_mm_setcsr()`. That branch is selected on ARM32. These are x86 MXCSR operations, not generic SSE arithmetic that can be assumed to be supplied by SIMDe. ARM32 needs a deliberate VFP/FPSCR rounding-control implementation and tests.
3. The five large generated VU1 implementation files contain approximately **12,188 textual `__m128` occurrences** and **10,621 textual `_mm*` occurrences** combined. They depend on the common VU1 helper implementation and therefore on the missing ARM32 SIMD layer.
4. The PCSX2 software renderer is selectable in PCSX2's renderer API, and its current Android CMake target compiles ARM64-specific scanline/primitive JIT generators and VIXL. The Android bridge's normal GLES path selects OGL and does not fall back to SW if OGL creation fails; however, the PCSX2 `GSSetSoftwareRendering()` switch remains available. Its complete call-site inventory has not been proven.
5. Pointer/memory inspection found the previously identified unaligned ISO directory-record dereferences and additional unchecked size arithmetic in wrapped shared-memory allocation. The shared-memory mapping loop logs failed fixed remaps but still returns the base pointer. On 32-bit Android, address-space pressure makes this a relevant reliability risk.
6. **NDK r28.2 atomic test was not run.** This environment has no Android NDK installation or Android sysroot. Therefore `std::atomic<uint64_t>::is_always_lock_free`, link requirements, and actual ARM32 runtime behavior remain UNVERIFIED.
7. Gate 0 is **NOT PASSED** because the complete content of all 65 game unity wrappers, all 81 module unity wrappers, every included generated function, and all relevant runtime/PCSX2 translation units was not inspected. The current report records concrete findings, not a false claim of exhaustive coverage.

## 2. Repository inventory and scope actually inspected

### 2.1 Unity and VU1 counts

The recursive Git tree at the audited commit was queried. Exact counts by path are:

| Tree path | Count |
|---|---:|
| `app/src/main/cpp/generated_unity/gh_unity_batch_*.cpp` | 65 |
| `app/src/main/cpp/generated_modules_unity/gh_mod_unity_*.cpp` | 81 |
| `app/src/main/cpp/generated/vu1/*.cpp` | 11 |

The 65 game unity files comprise numbered batches `00` through `63`, plus `gh_unity_batch_register.cpp`. The 81 module unity files comprise `event`, `mcport`, and the module batches under `r000` through `r806` present in the tree.

### 2.2 Generated wrappers whose contents were read

The following wrapper files were actually fetched and inspected:
- `app/src/main/cpp/generated_unity/gh_unity_batch_00.cpp`
- `app/src/main/cpp/generated_unity/gh_unity_batch_63.cpp`
- `app/src/main/cpp/generated_unity/gh_unity_batch_register.cpp`
- `app/src/main/cpp/generated_modules_unity/gh_mod_unity_event.cpp`
- `app/src/main/cpp/generated_modules_unity/gh_mod_unity_r000.cpp`
- `app/src/main/cpp/generated_modules_unity/gh_mod_unity_r800.cpp`

Concrete wrapper observations:
- `gh_unity_batch_00.cpp` includes `simd_arm64_compat.h` and individual source files from `generated/`.
- `gh_unity_batch_63.cpp` is 229 lines and contains 226 individual generated `.cpp` includes plus the SIMD compatibility include.
- `gh_unity_batch_register.cpp` includes `generated/register_functions.cpp`.
- `gh_mod_unity_event.cpp` is 267 lines and includes event module function files.
- `gh_mod_unity_r000.cpp` is 54 lines and includes 51 module source files.
- `gh_mod_unity_r800.cpp` is 17 lines and includes 14 module source files.

**Coverage limitation:** the other 59 game unity wrappers and 78 module unity wrappers were enumerated in the Git tree but their contents were not fetched. The included generated function bodies for the sampled wrappers were not all fetched. Therefore this is not a complete audit of every generated game/module function. Absence of an intrinsic in the wrapper text is not evidence that its included source contains no intrinsic.

### 2.3 Generated VU1 files

All 11 file paths were enumerated:
- `vu1_2cfd7f04d22a4c7f.cpp`
- `vu1_2cfd7f04d22a4c7f_0.cpp`
- `vu1_390ae9c7c1a68d47.cpp`
- `vu1_390ae9c7c1a68d47_0.cpp`
- `vu1_4dfef01657b65f6a.cpp`
- `vu1_4dfef01657b65f6a_0.cpp`
- `vu1_5dce334b68799d95.cpp`
- `vu1_5dce334b68799d95_0.cpp`
- `vu1_cd8f1fc2068bd71d.cpp`
- `vu1_cd8f1fc2068bd71d_0.cpp`
- `vu1_programs.cpp`

The five large `*_0.cpp` implementation files were fetched and scanned for `__m128`, `_mm*`, AArch64 macros and inline assembly. Their sizes and textual token counts were:

| Generated VU1 implementation | Lines | `__m128` occurrences | `_mm*` occurrences |
|---|---:|---:|---:|
| `vu1_2cfd7f04d22a4c7f_0.cpp` | 25,019 | 2,618 | 2,181 |
| `vu1_390ae9c7c1a68d47_0.cpp` | 24,899 | 2,808 | 2,308 |
| `vu1_4dfef01657b65f6a_0.cpp` | 25,501 | 3,080 | 2,554 |
| `vu1_5dce334b68799d95_0.cpp` | 15,306 | 1,520 | 1,491 |
| `vu1_cd8f1fc2068bd71d_0.cpp` | 25,240 | 2,162 | 2,087 |
| **Total** | **115,965** | **12,188** | **10,621** |

These are textual token occurrences, not counts of distinct machine instructions or unique source operations. The five large bodies contain the same recurring SSE intrinsic family:
- `_mm_extract_ps`
- `_mm_load_ps`
- `_mm_loadu_ps`
- `_mm_max_ps`
- `_mm_min_ps`
- `_mm_setzero_ps`
- `_mm_shuffle_ps`
- `_mm_store_ps`
- `_mm_storeu_ps`

The generated functions use these through shared helpers such as `ldq`, `stq`, `vnorm`, `fmac`, `writeVf`, and `syncAllNorm`. Representative first use is around line 1172 in the large VU1 generated bodies; `_mm_setzero_ps` and `_mm_loadu_ps` occur in generated arithmetic blocks around lines 1507–1516 in the first large body.

The dispatcher-only VU1 source files are small/template registration units and include `ps2_vu1_impl.inl`. The complete contents of all five dispatcher units were not separately reviewed line-by-line.

## 3. SIMD and generated-code findings

### 3.1 ARM32 selection in the shared compatibility header

File: `app/src/main/cpp/simd_arm64_compat.h`

- Line 4 selects the compatibility implementation only for `__aarch64__` or `_M_ARM64`.
- Lines 49–60 include SIMDe x86 headers only inside that AArch64 branch.
- Lines 103–106 use AArch64-only `vmulq_laneq_f32` and `vfmaq_laneq_f32`.
- Lines 111–115 use `vmull_high_s16`, an AArch64 intrinsic.
- Line 118's `#else` includes `immintrin.h`, `smmintrin.h`, and `emmintrin.h`.

ARMv7 defines `__arm__`, not `__aarch64__`. It therefore selects the x86 header fallback. This is a direct compile blocker for the Android ARM32 target. It is not a missing hardware feature on Cortex-A53.

The ARM64-only helpers `ps2_vu_mul_mat4_vec4` and `ps2_mmi_pmulth` also have no ARMv7-specific implementation in this header. Their call-site requirements must be included in the full generated/runtime symbol inventory before choosing replacement implementations.

### 3.2 Runtime memory API uses SSE types directly

File: `app/src/main/cpp/runtime/ps2xRuntime/include/runtime/ps2_memory.h`

- Lines 22–28 select MSVC intrinsics, `sse2neon.h` only when `USE_SSE2NEON` is defined, and otherwise x86 intrinsic headers.
- The active root CMake configuration does not define `USE_SSE2NEON` (see Phase 2 report and current root CMake).
- Lines 301 and 307 expose `__m128i` in the public `PS2Memory::read128` and `write128` signatures.
- Line 226 requires `std::atomic<uint64_t>::is_always_lock_free`.

File: `app/src/main/cpp/runtime/ps2xRuntime/src/lib/ps2_memory.cpp`

- `PS2Memory::read128`, lines 1508–1559, uses `_mm_loadu_si128`, `_mm_load_si128`, and `_mm_setzero_si128`.
- `PS2Memory::write128`, lines 1788 onward (the main RAM/scratchpad/VU paths around 1833–1849), uses `_mm_storeu_si128`.
- Lines 1860–1861 extract two 64-bit halves from the vector using `_mm_extract_epi64`.

The memory operations are not just local implementation details: `__m128i` is part of the runtime interface. A port must choose a stable ARM32 vector representation and preserve the guest's 128-bit lane/byte ordering. Replacing these with scalar byte arrays or SIMDe vectors requires an interface-wide audit.

### 3.3 VU1 interpreter contains a non-AArch64 SSE path

File: `app/src/main/cpp/runtime/ps2xRuntime/src/lib/vu/ps2_vu1_impl.inl`

Important functions and locations:
- Lines 17, 92, 115 and other early sections: AArch64-specific fast-path guards.
- Line 226: non-AArch64 exact/scalar path selection.
- Lines 2918–2960: `loadVu0Registers` uses SSE vector compare, cast, movemask and store operations in the non-AArch64 branch.
- Lines 3224–3348: `destMask`, `blendDest`, `storeDest`, `vnorm`, `vfN`, `vfBc`, `accN`, `nv`, `nbc`, `nacc`, `writeVf`, `writeVfFull`, `resetVf0`, and `syncAllNorm` use `__m128`/`__m128i` and `_mm_*` operations.
- The common helper file contains 50+ distinct SSE intrinsic spellings, including packed float and packed double operations, integer compare/mask operations, vector conversions, casts, loads/stores and shuffles. Examples include `_mm_add_pd`, `_mm_add_ps`, `_mm_cmpeq_epi32`, `_mm_cmpgt_epi32`, `_mm_cvtepi32_ps`, `_mm_cvtps_pd`, `_mm_movemask_epi8`, `_mm_set1_epi64x`, `_mm_unpacklo_pd`, and `_mm_xor_si128`.

The non-AArch64 branch is selected on ARM32, but it is written in SSE vocabulary. It is not an ARMv7 NEON implementation. A correct ARM32 port must provide all used semantics, not just typedef `__m128`.

### 3.4 Independent x86 floating-point control register blocker

File: `app/src/main/cpp/runtime/ps2xRuntime/src/lib/vu/ps2_vu1_core.cpp`

- Lines 1760–1764: `runLoopWith` uses `_mm_getcsr()` and `_mm_setcsr()` under `#if !defined(__aarch64__) && !defined(_M_ARM64)`.
- Lines 1893–1895: the same branch restores the prior rounding-control bits using `_mm_getcsr()` and `_mm_setcsr()`.

This condition includes ARMv7. The code manipulates x86 MXCSR rounding bits (mask `0x6000`). This cannot be assumed to work by enabling ordinary SIMDe aliases; MXCSR is an x86 control register, not an SSE arithmetic intrinsic.

**Required ARM32 work:** define the intended PS2 rounding behavior precisely, map it to ARM VFP FPSCR rounding-control bits, preserve/restore the other FPSCR state correctly, and test behavior on actual ARMv7. A C/C++ `fesetround` implementation is a possible abstraction only if its mapping and interaction with compiler optimizations are verified. Do not simply remove this rounding adjustment.

### 3.5 Generated VU1 AOT code

The five large generated VU1 bodies all include `ps2_vu1_impl.inl` and instantiate `VU1InterpreterAccess::fastBlock<hash, block>`. Their arithmetic bodies contain thousands of `__m128` and `_mm*` references. No inline assembly or direct AArch64 macro use was found in those five large generated files during the text scan.

The common helper file supplies the implementation. Therefore, the generated VU1 bodies have no independent ARMv7 NEON path: their ARM32 compatibility depends on the shared helper/SIMD layer and the MXCSR issue above.

### 3.6 Inline assembly and AVX/AArch64 search coverage

Observed in inspected files:
- `simd_arm64_compat.h:73`: `_mm_pause` is defined using AArch64 inline assembly `yield`, but only inside the AArch64 branch.
- The five large generated VU1 bodies had no `asm`/`__asm__` token and no `__aarch64__` token.
- The AArch64 GS JIT source uses VIXL C++ assembler APIs to emit A64 machine code; it is not ordinary inline assembly.
- No AVX2 vector type/use was observed in the five large VU1 bodies. This does not prove no AVX/AVX2 use exists elsewhere in the uninspected generated game/module functions or runtime.

**Coverage limitation:** a complete repository-wide search for every `__m128`, `__m256`, `_mm*`, `_mm256*`, `__aarch64__`, inline assembly and NEON intrinsic was not completed. GitHub code search returned no indexed matches for this repository and could not substitute for reading the source files. The wrapper files and their included generated source bodies were not exhaustively fetched.

## 4. Pointer width, alignment, aliasing and memory

### 4.1 Confirmed unaligned and aliasing-unsafe ISO directory reads

File: `app/src/main/cpp/jni_bridge.cpp`

- Lines 193–194 dereference `reinterpret_cast<const uint32_t*>(rootRecord + 2)` and `rootRecord + 10`.
- Lines 238–239 dereference `reinterpret_cast<const uint32_t*>(&dirBuf[offset + 2])` and `offset + 10`.

These offsets are not guaranteed to satisfy `alignof(uint32_t)`. They also reinterpret byte-buffer storage as a `uint32_t` object without establishing the required object access. Even where a given ARM core happens to support unaligned loads, these accesses are not a sound C++ portability contract.

**Disposition: concrete correctness defect; fix required before ARM32 release.** Use a bounds-checked little-endian reader or `memcpy` into a local `uint32_t`, preserving ISO9660 byte order. Check record length before every field access.

### 4.2 Runtime 128-bit memory alignment

File: `runtime/ps2xRuntime/src/lib/ps2_memory.cpp`

- `PS2Memory::read128` checks guest address 16-byte alignment at lines 1510–1513.
- It uses unaligned load intrinsics for RDRAM/scratchpad/VU memory at lines 1521–1533.
- FIFO stack buffers are explicitly `alignas(16)` before aligned loads at lines 1540–1554.
- `write128` uses unaligned stores for guest memory paths around lines 1833–1849.

The guest alignment check and use of unaligned host loads/stores are coherent in principle. However, the current vector pointer casts depend on the selected intrinsic implementation. The ARM32 SIMDe/NEON mapping must preserve byte order and unaligned behavior. A safe `memcpy` implementation is the reference behavior for differential tests.

### 4.3 PS2 memory range checks and 32-bit arithmetic

File: `runtime/ps2xRuntime/src/lib/ps2_memory.cpp`

- `inRange`, lines 175–180, widens `offset` and `bytes` to `uint64_t` before addition; this avoids 32-bit wrap in that check.
- `loadScalar`/`storeScalar`, lines 184–197, use `memcpy` rather than unaligned scalar pointer dereferences.
- DMA byte counts around lines 2694, 2765 and 2836 calculate `qwc * 16` in `uint64_t` and clamp to `UINT32_MAX`.

Potential issue requiring a focused bounds test:
- Scratchpad/RAM transfer loops compare `srcPhys + chunk` against the region size using 32-bit unsigned arithmetic (e.g. the scratchpad branches following the size calculations around lines 2694 and 2765). The addition can wrap for an extreme `chunk`. Real PS2 QWC register values are expected to be bounded, but the full producer/caller constraints were not traced. Prefer `chunk > regionSize - srcPhys` after proving `srcPhys < regionSize`, and reject impossible oversized transfer counts rather than relying on guest hardware limits.

### 4.4 Allocation size overflow

File: `runtime/ps2xRuntime/src/lib/ps2_memory.cpp`

- `PS2Memory::initialize(size_t ramSize)` is declared at line 590.
- Lines 629–630 allocate and clear `ramSize + 64u` without a checked addition.
- The default is 32 MiB (`PS2_RAM_SIZE`), which is safe. The public method accepts a `size_t`; if a non-default or corrupted size is ever passed near `SIZE_MAX`, the addition can wrap.

**Status:** conditional risk, not a demonstrated current runtime crash. Verify every call site uses the fixed 32 MiB value or add checked size arithmetic.

### 4.5 Atomic object initialization by raw memset

File: `runtime/ps2xRuntime/src/lib/ps2_memory.cpp`, lines 651–655.

The initialization code calls `memset(&gs_regs, 0, sizeof(gs_regs))`, then explicitly calls `gs_regs.csr.store(0)`. `GSRegisters` contains two `std::atomic<uint64_t>` objects: `csr` and `vsyncTick` (header lines 218–219). The comment acknowledges that byte-zeroing the CSR is not a guaranteed valid atomic store, but the adjacent `vsyncTick` does not receive an explicit atomic store in the inspected lines.

This is a C++ object-lifetime/atomic initialization risk on all architectures, and the representation/implementation differences are especially undesirable when changing ABI. Initialize ordinary fields individually or through a safe helper and explicitly initialize both atomics with `.store()`. Do not use raw `memset` over live atomic objects.

### 4.6 Shared-memory mapping and 32-bit address-space risk

File: `thirdparty/psx2_android_ref/pcsx2/GS/GS.cpp`

Function: `GSAllocateWrappedMemory(size_t size, size_t repeat)`, Android branch around lines 1044–1095.

- Android creates a shared-memory file descriptor using `ASharedMemory_create(file_name, repeat * size)`.
- It maps `size * repeat` bytes with `mmap`.
- It remaps each subsequent segment with `MAP_SHARED | MAP_FIXED`.
- The multiplication `repeat * size` is not checked for `size_t` overflow before use in the shared-memory allocation and mapping calls.
- If an individual fixed remap fails (`next != base`), the code logs an error but continues and returns `fifo` rather than failing/cleaning up.

The multiplication risk is conditional on call parameters; the mapping-failure behavior is concrete. On a 32-bit process, contiguous virtual address availability is more constrained. A partially remapped ring can violate the assumed wrapped-contiguous memory layout and lead to incorrect reads/writes if the caller continues.

**Required:** trace all call-site sizes/repeat values, add checked multiplication, and treat any failed segment remap as allocation failure with cleanup. Test under 32-bit address-space pressure.

### 4.7 Pointer-to-integer and pointer-width conversion coverage

Inspected AArch64 software-JIT sources:
- `GSDrawScanlineCodeGenerator.arm64.cpp` converts a function pointer to `uintptr_t` when emitting an A64 branch target.
- `GSSetupPrimCodeGenerator.arm64.cpp` converts a pointer to `intptr_t` for an emitted A64 address.
- Both files also define an `OFFSETOF` macro using a null-based field address cast to `uptr`.

These belong to the AArch64 code-generation path and must not be compiled/executed as an ARM32 JIT. The pointer-to-integer conversion is not a valid way to make the generated A64 code ARM32-compatible.

No exhaustive scan of all runtime and third-party sources for pointer-to-integer casts, truncating `uintptr_t` conversions, or pointer arithmetic was completed. This category remains open for Gate 0.

## 5. Atomic 64-bit assessment

### 5.1 Source-level requirement

File: `runtime/ps2xRuntime/include/runtime/ps2_memory.h`

- Line 218: `std::atomic<uint64_t> csr`.
- Line 219: `std::atomic<uint64_t> vsyncTick`.
- Line 226: `static_assert(std::atomic<uint64_t>::is_always_lock_free, ...)`.
- Lines 397–402: additional `std::atomic<uint64_t>` counters/generation values in `PS2Memory`.

File: `runtime/ps2xRuntime/src/lib/ps2_memory.cpp`
- Lines 374–404 implement CSR atomic read-modify-write operations.
- The code intentionally avoids converting the CSR atomic to `uint64_t*` in `gsRegPtr` (comments around lines 259–262).

File: `runtime/ps2xRuntime/src/lib/vu/ps2_vu1_impl.inl`
- Lines 1129–1135 declare multiple `std::atomic<uint64_t>` statistics/counters.

### 5.2 NDK test result

<badge color="warning">NOT RUN — NDK unavailable</badge>

The requested NDK `28.2.13676358` was not installed in the available execution environment. The environment exposed Clang 17 but no `ANDROID_HOME`, `ANDROID_NDK_HOME`, or NDK r28.2 sysroot/toolchain path. Therefore no actual compile or link test was run for:
- `--target=armv7a-linux-androideabi26` with the pinned NDK.
- The actual `std::atomic<uint64_t>::is_always_lock_free` static assertion using NDK libc++.
- Compiler-emitted atomic helper symbols.
- Linking with or without `libatomic`.
- Runtime lock-free behavior on a 32-bit Android device.

The Phase 1 Clang 17 builtin probe for `__atomic_always_lock_free(8, 0)` is not evidence that the NDK libc++ type trait passes. It also does not prove the final binary links without an atomic runtime helper.

### 5.3 Required atomic proof before implementation can proceed

Create a separate throwaway NDK ARM32 smoke target (not in this audit) that:
1. Includes the actual `ps2_memory.h`.
2. Compiles the exact `std::atomic<uint64_t>::is_always_lock_free` assertion.
3. Exercises `load`, `store`, `fetch_add`, `compare_exchange_weak` and the CSR compare/exchange loop.
4. Links with the same NDK STL/runtime and flags as the app.
5. Inspects undefined symbols and link map for `__atomic_*`/libatomic dependencies.
6. Runs multithreaded stress tests on a real `armeabi-v7a` Android process.

If the trait is false, do not delete the assertion blindly. Decide whether the 64-bit atomic contract is required for correctness; if it is, retain a proven synchronization implementation (e.g. lock-based) and test contention/ordering. If the trait is true, still verify linking and runtime semantics.

## 6. Software renderer and VIXL call-path analysis

### 6.1 PCSX2 renderer factory

File: `thirdparty/psx2_android_ref/pcsx2/GS/GS.cpp`

- `OpenGSRenderer`, lines 204–225:
  - `GSCurrentRenderer` is set to the selected renderer.
  - `GSVertexSW::InitStatic()` is called before the renderer choice.
  - `GSRendererNull` is created for Null.
  - `GSRendererHW` is created for every renderer other than SW/Null.
  - `makeGSRendererSW()` is called only when the selected renderer is `GSRendererType::SW`.
- `GSopen`, around lines 344–360, opens the selected device and then renderer.
- `GSSetSoftwareRendering`, lines 941–955, can explicitly switch to `GSRendererType::SW` and reopen the renderer.

Thus the software renderer is not the default for GLES; it is an explicit renderer choice or a runtime switch.

### 6.2 Android bridge renderer selection

File: `thirdparty/pcsx2-gs-android/compat/Bridge.cpp`, `Open()` around lines 220–340:

- If `GODHAND_RENDERER=gles` or `opengl`, it sets `options.Renderer = GSRendererType::OGL`.
- Otherwise it selects Vulkan.
- If Vulkan creation fails, it attempts OpenGL ES.
- If the selected OGL renderer fails, the bridge logs failure and returns 0.
- There is no software-renderer fallback in this bridge open path.

This is concrete evidence that the intended Android GLES startup path does not require the PCSX2 SW renderer as a fallback. It does not prove that no other caller can invoke `GSSetSoftwareRendering()`.

### 6.3 VIXL and ARM64 code generator

File: `thirdparty/pcsx2-gs-android/CMakeLists.txt`
- VIXL is added with `add_subdirectory(.../3rdparty/vixl)` and linked to `pcsx2_gs`.
- The current `GS_SOURCES` list includes `GSRendererSW.cpp`, `GSDrawScanline.cpp`, `GSRasterizer.cpp`, and the ARM64 code generators.
- It includes `GSDrawScanlineCodeGenerator.arm64.cpp` and `GSSetupPrimCodeGenerator.arm64.cpp`.

File: `thirdparty/psx2_android_ref/3rdparty/vixl/CMakeLists.txt`
- Lines 1–56 build the VIXL target and publish `VIXL_INCLUDE_TARGET_A64`.
- The VIXL headers/source are specifically the AArch64 assembler API used by the two ARM64 code generators.

Files:
- `GS/Renderers/SW/GSDrawScanlineCodeGenerator.arm64.cpp`: uses `vixl::aarch64`, A64 register aliases and VIXL instruction-emitter calls; its `Generate()` emits A64 machine code.
- `GS/Renderers/SW/GSSetupPrimCodeGenerator.arm64.cpp`: likewise uses A64 register/instruction-emitter APIs and emits A64 instructions.

An AArch64 JIT buffer cannot be executed by an ARMv7 process. Merely compiling VIXL itself for ARM32 does not make its emitted A64 machine code executable in the ARM32 process.

### 6.4 Can VIXL be excluded?

**Conditional answer: yes for a strict GLES-only Android runtime, but not proven safe for the whole PCSX2 API.**

Evidence supporting exclusion for the intended app path:
- Android bridge explicitly chooses OGL for `GODHAND_RENDERER=gles`.
- OGL failure returns failure; the bridge does not switch to SW.
- The bridge's Vulkan fallback is VK→OGL, not VK/OGL→SW.
- `OpenGSRenderer` creates the hardware renderer for OGL.
- `GSSetSoftwareRendering()` is a separate API path, not called by the inspected bridge open path.

Outstanding proof:
- No exhaustive call-site search for `GSSetSoftwareRendering()` across all runtime, host integration, UI and third-party sources was completed.
- `GSVertexSW::InitStatic()` is called even for hardware renderer startup, so SW-related common code/types may still be referenced even if the SW rasterizer/JIT is removed.
- Other PCSX2 code may reference SW renderer symbols outside the inspected call path.

Therefore, do not remove all SW source files/VIXL until all call sites and symbol dependencies are traced. For the initial GLES target, the preferred direction is to conditionally omit the SW rasterizer and A64 JIT only after proving the Android bridge and all callers cannot request SW. Preserve required common SW vertex helpers if the HW path still uses them.

### 6.5 ARM32 alternative if software rendering is required

If a software renderer is required by a future integration path:
1. Prefer a correct scalar C/C++ scanline implementation as the first ARM32 fallback. Force/use the C draw-scanline path only after proving it covers every renderer state and matches the generated/JIT output.
2. If scalar coverage is incomplete or too slow, implement an ARMv7 NEON scanline/primitive generator or a real ARMv7/Thumb-2 JIT backend. Do not reuse the A64 VIXL emitter.
3. Differential-test raster output, blending, depth, texture sampling, edge cases and save-state/reopen behavior.
4. Benchmark on GE8320 only after correctness passes.

No ARM32 software renderer implementation was built or tested in this audit.

## 7. New concrete blockers and risks

### 7.1 Proven blockers for the present ARM32 configuration

1. `simd_arm64_compat.h:4,118`: ARM32 selects x86 intrinsic headers; no ARMv7 branch.
2. `ps2_memory.h:22–28`: default ARM32 include path resolves to x86 headers unless `USE_SSE2NEON` is enabled; the active build does not enable it.
3. `ps2_memory.h:301,307`: SSE vector type is part of runtime API.
4. `ps2_vu1_core.cpp:1760–1764,1893–1895`: ARM32 selects x86 MXCSR accessors `_mm_getcsr/_mm_setcsr`.
5. Five large generated VU1 AOT files contain 12,188 `__m128` and 10,621 `_mm*` textual occurrences, with no explicit ARMv7 implementation in the generated bodies.
6. Current PCSX2 CMake includes ARM64 SW JIT source files and VIXL; their generated code is AArch64, not ARMv7 executable code.
7. `jni_bridge.cpp:193–194,238–239`: unaligned typed reads from byte buffers.
8. `GS.cpp` shared-memory wrapper logs failed fixed remaps but still returns the mapping as if wrapping succeeded.

These are blockers/defects in the current configuration or source behavior. They do not prove that ARM32 porting is impossible.

### 7.2 Risks requiring a targeted fix or proof

- `GSAllocateWrappedMemory` multiplies `size * repeat` without checked overflow and does not abort on a failed individual remap.
- `PS2Memory::initialize` adds 64 to `ramSize` without checked addition; default size is safe, call-site constraints not fully traced.
- QWC transfer code clamps byte counts to `UINT32_MAX`; 32-bit `srcPhys + chunk` comparisons should be rewritten with subtraction-based bounds checks or proven safe from guest QWC limits.
- `memset` over `GSRegisters` includes atomic members; only `csr` is explicitly stored afterward in the inspected code.
- SIMD vector pointer casts in memory access paths need ARM32 alias/alignment validation.
- All pointer-to-integer conversions and pointer-width assumptions in the rest of the source tree remain unclassified.

### 7.3 Not proven

- Whether NDK r28.2 libc++ marks 64-bit atomics always lock-free for this exact target.
- Whether the 32-bit link requires any atomic runtime helper/library.
- Whether all generated game and module functions compile under a complete ARMv7 SIMDe/NEON compatibility layer.
- Whether all SSE4.1 operations used by the generated functions have correct ARMv7 mappings.
- Whether every non-AArch64 code path is correct on ARMv7; the `_mm_getcsr/_mm_setcsr` use proves at least one path is not portable.
- Whether any source outside the inspected renderer path calls `GSSetSoftwareRendering()`.
- Whether all PCSX2 memory mapping/cache-maintenance paths are compatible with the 32-bit Android address space.
- Whether the Redmi 9C's GLES 3.2 driver supports all renderer extensions and shaders.

## 8. Files and functions inspected in this final pass

This list is limited to files whose contents were fetched/read during this pass, plus files whose line ranges were inspected. It does not claim the rest of the repository was read.

### Runtime / SIMD / generated VU
- `app/src/main/cpp/simd_arm64_compat.h` — architecture branch, SIMDe include selection, AArch64 helper intrinsics, inline `yield`.
- `app/src/main/cpp/runtime/ps2xRuntime/include/runtime/ps2_memory.h` — intrinsic includes, `GSRegisters`, lock-free static assertion, `PS2Memory::read128/write128`.
- `app/src/main/cpp/runtime/ps2xRuntime/src/lib/ps2_memory.cpp` — `inRange`, `loadScalar/storeScalar`, `gsRegPtr`, `PS2Memory::initialize`, `read128`, `write128`, QWC transfer loops.
- `app/src/main/cpp/runtime/ps2xRuntime/src/lib/vu/ps2_vu1_core.cpp` — `resetScheduler`, `ps2xVu0LoadRegisters`, `runLoopWith` and rounding-mode handling.
- `app/src/main/cpp/runtime/ps2xRuntime/src/lib/vu/ps2_vu1_impl.inl` — VU1 scalar/AArch64 branches, `loadVu0Registers`, `executeVu0Lean`, vector mask/normalization/register helper functions.
- `app/src/main/cpp/jni_bridge.cpp` — ISO directory-record field reads and JNI byte-buffer casts.
- Five large generated VU1 implementation files listed in Section 2.3, plus representative dispatcher/registry files.
- Three representative unity/module wrapper files from each generated category listed in Section 2.2.

### PCSX2 GS / VIXL
- `app/src/main/cpp/thirdparty/pcsx2-gs-android/CMakeLists.txt` — GS source list, VIXL target, Vulkan/OpenGL source and link lists.
- `app/src/main/cpp/thirdparty/pcsx2-gs-android/compat/Bridge.cpp` — Android `Open()` renderer selection and fallback behavior.
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/GS.cpp` — `OpenGSRenderer`, `GSopen`, `GSSetSoftwareRendering`, `GSAllocateWrappedMemory`, `GSFreeWrappedMemory`.
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/Common/GSRenderer.cpp` — common renderer lifecycle.
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/SW/GSRendererSW.cpp` — SW renderer constructor, draw and lifecycle functions.
- `app/src/main/cpp/thirdparty/psx2_android_ref/3rdparty/vixl/CMakeLists.txt` — VIXL target and A64 compile definitions.
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/SW/GSDrawScanlineCodeGenerator.arm64.cpp` — A64 code emitter and `Generate()`.
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/SW/GSSetupPrimCodeGenerator.arm64.cpp` — A64 primitive setup code emitter.

### Not fully audited
- Remaining 62 generated unity/module wrapper files (59 game + 78 module beyond the six sampled wrappers).
- All generated function bodies included by the wrappers.
- All remaining runtime C/C++ files and all PCSX2 source translation units.
- All third-party source files and every transitive dependency's pointer/memory implementation.
- All source-level inline assembly, syscall, cache maintenance and dynamic loading call sites.

## 9. Required remaining work before Gate 0 can pass

1. Obtain a complete read-only source snapshot locally or a reliable repository-wide source scanner that can read the exact `work/arm32-port` commit.
2. Scan every generated game/module function included by all 65+81 unity wrappers for `__m128`, `__m256`, SSE/AVX, NEON, AArch64 macros, inline assembly and architecture-specific headers. Record every hit with path, line and function.
3. Scan all generated VU1 dispatchers/registries and all common generated helper headers, including `sdk_arm64_fast.h` and any referenced SIMD helper.
4. Audit every runtime/IOP/GS source for pointer-to-integer casts, pointer truncation, alignment, aliasing, integer overflow, `mmap/mprotect/munmap`, executable memory, instruction-cache maintenance, direct syscalls, JNI and dynamic loading.
5. Trace all callers of `GSSetSoftwareRendering()`, all `GSRendererType::SW` assignments, and all software-renderer symbol references from the Android app and PCSX2 integration.
6. Install/use NDK r28.2.13676358 and run the actual ARM32 atomic compile/link smoke test described in Section 5.
7. Complete a target-level dependency audit after the source scan, distinguishing GLES-required sources from SW/Vulkan-only sources and confirming no ARM64 prebuilt remains.
8. Only after Gate 0 closes, begin a separate ARM32-only compile-smoke/implementation stage. Do not make any source changes as part of this report.

## 10. Gate 0 decision

<badge color="danger">BELUM LULUS</badge>

Gate 0 is not passed. There are concrete ARM32 blockers in the SIMD and floating-point-control paths, and a concrete shared-memory remap error-handling risk. The requested NDK atomic test was not run. Most importantly, the full generated game/module source and full runtime/third-party source inventory has not been inspected line-by-line.

The next safe action is **not** to edit the source yet. First complete the remaining repository-wide source scan and the NDK atomic test. After those results are documented, the first implementation change should be an isolated ARM32 compile-smoke configuration and an explicit ARMv7 SIMD/FPSCR compatibility layer, with the existing ARM64 build preserved.

**No source code, build configuration, ISO, or generated game data was changed or committed by this audit.**
