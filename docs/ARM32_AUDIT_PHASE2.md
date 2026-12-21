# God Hand Android ARM32 — Audit Phase 2 (Gate 0)

**Audit status: INCOMPLETE — Gate 0 is NOT PASSED.**  
**Audit mode:** Read-only. No source code, build files, generated code, or submodule contents were modified.  
**Target:** Android 10, Xiaomi Redmi 9C, MediaTek Helio G35 / Cortex-A53, 3 GB RAM, PowerVR GE8320.  
**Target ABI:** `armeabi-v7a` (ARMv7-A + NEON).  
**Initial renderer target:** OpenGL ES 3.2.  
**Primary Android runtime:** `bravenhiroshi/godhand-android-port`.  
**Related repository:** `bravenhiroshi/godhand-recompiled-android`.  
**Working branch:** `work/arm32-port`.

> This report records the second read-only audit pass, including new build-graph findings and corrections to assumptions in the first audit. It deliberately distinguishes files whose contents were read from directories whose trees were enumerated. The full per-translation-unit audit of every runtime and generated function has not been completed. It would be inaccurate to mark Gate 0 complete.

## 1. Executive summary and decision

### 1.1 Feasibility

**The project remains technically worth pursuing. No fundamental hardware or ABI impossibility has been established.** The Cortex-A53 is capable of executing AArch32/ARMv7-A code with NEON; a 32-bit Android userspace does not require converting the OS or device to 64-bit. The main obstacles are in the current build graph and architecture-specific code, not a demonstrated lack of ARM32 capability in the target hardware.

However, the present project configuration is substantially more coupled to ARM64 and Vulkan than a runtime-only renderer choice suggests. A genuine ARM32 GLES build requires a deliberate CMake split, ARMv7 SIMD compatibility, resolution of the ARM64-only archives, and a decision about the PCSX2 software renderer/VIXL path.

### 1.2 Gate 0 result

<badge>NOT PASSED</badge>

The following important work remains:
- Not every one of the 297 runtime C/C++ files has had its contents individually reviewed.
- Not every PCSX2 translation unit selected by the build has been audited.
- Only representative generated unity batches and generated functions were read; the full set of generated functions was not scanned for all intrinsics and pointer assumptions.
- The complete Android GLES-only link graph has been mapped at the target level, but all transitive link references and runtime fallback paths have not yet been proven.
- No NDK r28.2 ARM32 configure/build, ELF inspection, APK verification, or Redmi 9C device test has been performed.

This report is an evidence-based Phase 2 checkpoint, not a declaration that all Gate 0 acceptance criteria have been met. Source changes must remain on hold until the remaining source sweep is complete.

### 1.3 Most important new correction

The first audit correctly identified that `Bridge.cpp` can choose GLES at runtime, but that alone does **not** produce a GLES-only build.

The current CMake configuration still compiles and links Vulkan sources, `NativeRenderVK.cpp`, VIXL and ARM64 software-renderer JIT files, `libshaderc.a`, the ARM64 `libpng16.a`, Vulkan, and Adreno-specific `adrenotools`. The root Android CMake also unconditionally adds `adrenotools`, whose CMake file rejects every ABI other than `arm64-v8a`.

Therefore the initial GLES strategy needs a build-system separation before it can be considered an ARM32 path.

## 2. Repository snapshots and source inventory

### 2.1 Repositories and snapshots inspected

| Repository | Reference used for this pass | Purpose |
|---|---|---|
| `bravenhiroshi/godhand-android-port` | `9f7afff72dea8fe77afd4db2d502969a1058b3a3` (Phase 2 report's parent snapshot) | Android runtime, native CMake, generated code, PCSX2 GS integration |
| `bravenhiroshi/godhand-recompiled-android` | `d88f02aebcaf88d939b182ab2fb1b2ab731d44fe` | Path-B standalone PCSX2 GS/Vulkan build, shaderc and packaging workflow |

The Phase 2 report is to be committed on `work/arm32-port`. The snapshots above identify the source state used for the audit; they are not a claim about a later branch HEAD.

### 2.2 Tree inventory

The recursive Git tree for `godhand-android-port` contained 26,897 tree entries and 20,021 file entries. Relevant inventory counts from the tree:
- `app/src/main/cpp/runtime/`: 297 C/C++ source/header files, including runtime, IOP, recompiler and test subtrees.
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/`: 780 C/C++ source/header files in the vendored PCSX2 source tree.
- `app/src/main/cpp/thirdparty/psx2_android_ref/3rdparty/`: a large vendored dependency tree; the inventory includes 182 CMake files and thousands of C/C++ files. Only the dependencies on the active build graph and selected renderer files were inspected in this pass.
- `app/src/main/cpp/generated/`: approximately 10,614 tracked C/C++ source/header entries in the generated tree.
- `app/src/main/cpp/generated_unity/`: unity-batch files referenced by CMake; the root CMake comment identifies 65 game unity batches.
- `app/src/main/cpp/generated_modules_unity/`: module unity batches; the root CMake comment identifies 81 modules.
- `app/src/main/cpp/generated/vu1/`: generated AOT VU1 program sources and registry.

The recursive tree for `godhand-recompiled-android` contained 740 tree entries. Its `path-b/` build is a standalone Android ARM64 PCSX2 GS/Vulkan path, not the Android application's GLES runtime and not the host static-recompiler target described in Section 8.

### 2.3 Gitlinks and missing root submodule metadata

The Android repository tree contains these gitlinks:
- `app/src/main/cpp/thirdparty/oboe` at `4468344c8fdfdd7df068d5abefe2d8615fd6b431`.
- `app/src/main/cpp/thirdparty/simde` at `2e5224981e9123b8fe89a9833a978556d636a565`.

No root `.gitmodules` file was found in the inspected repository tree. A nested `.gitmodules` exists under the vendored FreeType tree, but it does not define the top-level Oboe and SIMDe gitlinks.

**Impact:** a clean checkout cannot be assumed to know the remote URLs for those two gitlinks. The actual developer checkout may have local configuration, but a clean CI/clone reproduction is UNVERIFIED. The root CMake explicitly adds Oboe, and the native include path and SIMD shim expect SIMDe to be available.

## 3. Files and directories actually inspected

This section lists files whose contents were read in the current Phase 2 pass or carried forward from the first audit. It is not a list of every file merely present in the enumerated trees.

### 3.1 Android application and root native build

- `app/build.gradle.kts`
- `app/src/main/cpp/CMakeLists.txt`
- `app/src/main/cpp/simd_arm64_compat.h`
- `app/src/main/cpp/jni_bridge.cpp`
- `app/src/main/cpp/runtime/CMakeLists.txt`
- `app/src/main/cpp/runtime/ps2xIOP/CMakeLists.txt`
- `app/src/main/cpp/runtime/ps2xRecomp/CMakeLists.txt`
- `app/src/main/cpp/runtime/ps2xRuntime/CMakeLists.txt`

### 3.2 Runtime, memory, VU and generated code

- `app/src/main/cpp/runtime/ps2xRuntime/include/runtime/ps2_memory.h`
- `app/src/main/cpp/runtime/ps2xRuntime/src/lib/ps2_memory.cpp`
- `app/src/main/cpp/runtime/ps2xRuntime/src/lib/ps2_android_runtime.cpp`
- `app/src/main/cpp/runtime/ps2xRuntime/src/lib/vu/ps2_vu1_core.cpp`
- `app/src/main/cpp/runtime/ps2xRuntime/src/lib/vu/ps2_vu1_impl.inl`
- `app/src/main/cpp/runtime/ps2xRuntime/include/runtime/ps2_vu1_native.h`
- `app/src/main/cpp/runtime/ps2xRuntime/include/runtime/ps2_address.h`
- `app/src/main/cpp/runtime/ps2xRuntime/include/runtime/ps2_vu1.h`
- `app/src/main/cpp/runtime/ps2xRuntime/src/lib/ps2_async_vif.cpp`
- `app/src/main/cpp/runtime/ps2xRuntime/src/lib/gs/gs_cpu_raster.cpp`
- `app/src/main/cpp/runtime/ps2xRuntime/src/lib/gs/gs_cpu_backend.cpp`
- `app/src/main/cpp/runtime/ps2xRuntime/src/lib/gs/gs_gpu_backend.cpp`
- `app/src/main/cpp/runtime/ps2xRuntime/src/lib/gs/gs_pcsx2_backend.cpp`
- `app/src/main/cpp/runtime/ps2xIOP/src/emulator/core/iop_memory.cpp`
- `app/src/main/cpp/runtime/ps2xIOP/src/emulator/core/iop_cpu.cpp`

**Generated samples read:**
- `app/src/main/cpp/generated_unity/gh_unity_batch_00.cpp`
- `app/src/main/cpp/generated_modules_unity/gh_mod_unity_event.cpp`
- `app/src/main/cpp/generated/sceVu0AddVector_0x30a4a0.cpp`
- `app/src/main/cpp/generated/sceVu0MulVector_0x30a4d0.cpp`
- `app/src/main/cpp/generated/capVu0AddVectorXYZ_0x1f7ed8.cpp`
- `app/src/main/cpp/generated/Quaternion_SetVectorRotation_0x15a878.cpp`
- `app/src/main/cpp/generated/_dualPrimeVector_0x39c430.cpp`
- `app/src/main/cpp/generated/vu1/vu1_programs.cpp`
- `app/src/main/cpp/generated/vu1/vu1_2cfd7f04d22a4c7f.cpp`
- `app/src/main/cpp/generated/vu1/vu1_390ae9c7c1a68d47.cpp`

### 3.3 PCSX2 GS renderer and dependencies

- `app/src/main/cpp/thirdparty/pcsx2-gs-android/CMakeLists.txt`
- `app/src/main/cpp/thirdparty/pcsx2-gs-android/compat/Bridge.cpp`
- `app/src/main/cpp/thirdparty/pcsx2-gs-android/compat/NativeRender.cpp`
- `app/src/main/cpp/thirdparty/pcsx2-gs-android/compat/NativeRenderVK.cpp`
- `app/src/main/cpp/thirdparty/adrenotools/CMakeLists.txt`
- `app/src/main/cpp/thirdparty/psx2_android_ref/CMakeLists.txt`
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/CMakeLists.txt`
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/OpenGL/GLContext.cpp`
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/OpenGL/GLContextEGLAndroid.cpp`
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/OpenGL/GSDeviceOGL.cpp`
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/Vulkan/VKLoader.cpp`
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/SW/GSVector4_arm64.h` (carried forward from the first audit)
- `app/src/main/cpp/thirdparty/psx2_android_ref/3rdparty/libs/` (architecture-specific prebuilt-library directories)

### 3.4 Related recompiled repository

- `path-b/CMakeLists.txt`
- `path-b/build-shaderc.sh`
- `android/shell/build-apk.sh`
- `.github/workflows/build.yml`
- `ARUS.md`

The tree was also checked for root `.gitmodules`, gitlinks, generated unity paths, and the presence of the previously mentioned `host_tools/build_recomp_sources.py` path. That exact path was not found in the inspected `godhand-recompiled-android` snapshot; the actual generation entry point should therefore be resolved from the project owner’s local workflow before the ISO-based generation stage.

### 3.5 Important source inventory not yet fully inspected

The following are enumerated but **not individually content-audited in full**:
- Remaining runtime source/header files under `runtime/ps2xRuntime`, `runtime/ps2xIOP`, and `runtime/ps2xTest`.
- Remaining 780-file PCSX2 source inventory, including every source selected by `pcsx2_gs`.
- All 65 generated game unity batches, all 81 module unity batches, and the thousands of generated function files included by them.
- All generated VU1 program files beyond the representative samples.
- All transitive third-party CMake targets and every transitive library symbol reference.
- All assembly files and every pointer-width/alignment-sensitive access across the full runtime.

These are explicit outstanding Gate 0 items, not silently assumed safe.

## 4. CPU architecture and compiler audit

### 4.1 Android Gradle target

In `app/build.gradle.kts`:
- NDK version is `28.2.13676358`.
- `minSdk = 26`.
- `abiFilters` is cleared and then set to only `arm64-v8a`.
- Native C++ flags include `-march=armv8-a+crc+simd`, `-mtune=cortex-a55`, and `-mbranch-protection=none`.
- The Gradle CMake arguments also include `-DANDROID_ARM_NEON=TRUE`.

**Classification: MUST CHANGE for ARM32.** Adding `armeabi-v7a` without changing compiler flags is not sufficient. The target device's Cortex-A53 is an ARMv8-capable core, but the requested Android ABI is AArch32/ARMv7; the compiler must generate ARMv7-compatible code.

Recommended ARM32 baseline flags to test with the pinned NDK are `-march=armv7-a -mfpu=neon -mfloat-abi=softfp`. This is a candidate configuration, not yet an NDK build result. Tune for the Cortex-A53 only after the ABI baseline is proven.

### 4.2 Root CMake applies ARM64 flags globally

In `app/src/main/cpp/CMakeLists.txt`:
- It strips some externally injected `-march` and `-mtune` flags, then re-adds `-march=armv8-a+crc+simd` and `-mtune=cortex-a55`.
- It globally adds `-mbranch-protection=none`.
- It globally force-includes `simd_arm64_compat.h`.
- The performance flags include `-ffast-math`, `-ffp-contract=fast`, `-fno-signed-zeros`, and other aggressive optimizations.
- The generated unity and module unity batches are explicitly assigned `-O3 -ffast-math` and related optimization flags.
- The comment on selected native VU1/EE source files says they rely on exact VU single-step rounding and IEEE FPCR control; those sources receive stricter per-file floating-point options.

**Classification: MUST CHANGE for ARM32.** These flags must be selected by ABI and by source-level numerical requirements. A single global ARM64 performance configuration cannot be reused unchanged.

The ARM64-specific `-mbranch-protection=none` is not a useful ARMv7 requirement and produced an incompatibility warning in the earlier Clang ARMv7 probe. Thin LTO and linker flags must also be verified with the actual NDK ARM32 toolchain rather than assumed portable.

### 4.3 Forced AArch64 macro in PCSX2 flags

In `thirdparty/pcsx2-gs-android/CMakeLists.txt`, `pcsx2_flags` explicitly defines:
- `__aarch64__=1`
- `VIXL_INCLUDE_TARGET_A64`
- `ENABLE_VULKAN=1`
- `ENABLE_OPENGL=1`
- `VK_USE_PLATFORM_ANDROID_KHR=1`

This is more serious than a compiler flag: it tells source code that it is compiling for AArch64 even when the compiler target is ARMv7. Conditional code can consequently select AArch64-only intrinsics or declarations on a 32-bit build.

**Classification: MUST CHANGE.** Never define compiler-reserved architecture macros manually. Let the compiler define `__arm__` or `__aarch64__` according to the actual target. Project feature options must use project-owned names instead.

### 4.4 Prior Clang 17 probes retained from Phase 1

The first audit ran read-only Clang 17 target probes:
- `-march=armv8-a+crc+simd` was rejected for `armv7a-linux-androideabi26`.
- `vmulq_laneq_f32`, `vfmaq_laneq_f32`, and `vmull_high_s16` were unavailable/undeclared for the ARMv7 target.
- `-mbranch-protection=none` warned that it was incompatible with ARMv7.
- `-march=armv7-a -mfpu=neon -mfloat-abi=softfp` compiled in the probe.
- A Clang builtin probe for `__atomic_always_lock_free(8, 0)` passed.

These results prove that the listed AArch64 flags and intrinsics cannot be used unchanged for the tested ARMv7 target. They do **not** prove that the complete project compiles or that libc++ reports 64-bit `std::atomic` as always lock-free.

## 5. SIMD and generated-code audit

### 5.1 `simd_arm64_compat.h`

Current behavior:
- The SIMDe x86-compatibility path is selected only under `__aarch64__` or `_M_ARM64`.
- It enables SIMDe native aliases and includes SIMDe AVX2, SSE4.1 and SSE2 headers.
- It includes `arm_neon.h` and defines ARM64 NEON helper routines.
- The `#else` branch includes x86 headers `immintrin.h`, `smmintrin.h`, and `emmintrin.h`.

**ARM32 result:** ARMv7 defines `__arm__`, not `__aarch64__`, so it falls into the x86-header branch. Clang's ARM target does not provide x86 intrinsic headers for this target. This is a direct source/build incompatibility.

**Classification: MUST CHANGE.** The compatibility layer needs a distinct ARMv7 NEON/SIMDe branch. Do not merely broaden the AArch64 conditional: AArch64-only intrinsics in the existing branch must not be compiled for ARMv7.

### 5.2 `ps2_memory.h` and `ps2_memory.cpp`

In `runtime/ps2xRuntime/include/runtime/ps2_memory.h`:
- The include selection uses `<intrin.h>` for MSVC, `sse2neon.h` only if `USE_SSE2NEON` is defined, and otherwise includes `<immintrin.h>` plus `<smmintrin.h>`.
- The active root CMake does not define `USE_SSE2NEON`.
- Runtime interfaces use `__m128i` for 128-bit reads and writes.
- `GSRegisters` contains `std::atomic<uint64_t>` members.
- The header has `static_assert(std::atomic<uint64_t>::is_always_lock_free, ...)`.
- Other 64-bit atomics are used for counters and VU generation tracking.

In `runtime/ps2xRuntime/src/lib/ps2_memory.cpp`:
- SSE-style `_mm_loadu_si128`, `_mm_load_si128`, and `_mm_storeu_si128` operations are used for scratchpad, RDRAM, VU memory and FIFO data.
- Several calls reinterpret memory pointers as `__m128i*` or `const __m128i*`.

**Classification: MUST CHANGE for ARM32 SIMD selection.** The memory interface is not scalar-only; it exposes SSE vector types in the runtime API. A supported compatibility layer is required throughout the translation units that include this header.

**Alignment/numerics UNVERIFIED:** unaligned variants are explicitly used for some memory accesses; aligned variants are also present. Their actual pointer alignment invariants must be proved before changing the mapping to NEON/SIMDe. Do not replace aligned loads with unaligned loads or vice versa without checking the caller guarantees.

### 5.3 Intrinsic semantics that need explicit mapping

The ARM64 compatibility header includes at least these operations:
- `vmulq_laneq_f32`
- `vfmaq_laneq_f32`
- `vmull_high_s16`

They do not have drop-in ARMv7 intrinsic equivalents with identical spelling/semantics:
- A lane multiply can be implemented by duplicating/extracting the selected lane and multiplying, but lane selection must be preserved.
- A high-half widening multiply can be implemented using `vget_high_s16` followed by `vmull_s16`.
- ARMv7 NEON does not provide the same AArch64 fused multiply-add lane intrinsic. Replacing FMA with multiply plus add changes rounding unless the intended PS2 operation sequence explicitly requires separate rounding. Conversely, using software emulation of fused rounding may be expensive.
- NaN/Inf clamping, signed zero, saturation, integer wrap, shift semantics and lane order must be tested.

**Classification: MUST CHANGE, with numerical equivalence UNVERIFIED until tested.** No intrinsic should be renamed or substituted solely to make compilation succeed.

### 5.4 Generated game unity batches and modules

The root CMake compiles:
- `generated_unity/gh_unity_batch_*.cpp` (65 batches according to its comment).
- `generated_modules_unity/gh_mod_unity_*.cpp` (81 modules according to its comment).
- These wrappers include `simd_arm64_compat.h`.

Representative files read:
- `generated_unity/gh_unity_batch_00.cpp`
- `generated_modules_unity/gh_mod_unity_event.cpp`

The wrappers include many individual generated functions from `generated/` and `generated_modules/`; therefore a wrapper-only audit is not equivalent to auditing all included generated function bodies.

Representative generated functions read:
- `sceVu0AddVector_0x30a4a0.cpp`
- `sceVu0MulVector_0x30a4d0.cpp`
- `capVu0AddVectorXYZ_0x1f7ed8.cpp`
- `Quaternion_SetVectorRotation_0x15a878.cpp`
- `_dualPrimeVector_0x39c430.cpp`

Observed:
- Some generated VU0 functions have an AArch64 branch guarded by `defined(__aarch64__)`, using NEON helpers such as `vaddq_f32` or `vmulq_f32`.
- The alternative path uses `__m128`, `_mm_castsi128_ps`, `_mm_castps_si128`, and project operations such as `PS2_VADD`/ `PS2_VMUL`.
- Other generated code uses `uint64_t`/ `int64_t` temporaries for guest MIPS GPR state. These are guest register values, not evidence that the host process needs 64-bit pointers.
- Some generated files include `sdk_arm64_fast.h`; its complete ARM32 fallback and all call sites have not yet been audited.

**Classification:** the architecture-guarded fast paths can potentially fall back to an SSE-compatible path on ARM32, but that path still needs SIMDe/NEON compatibility. Full generated-code coverage is **UNVERIFIED**.

### 5.5 Generated VU1 code and interpreter fallback

The generated VU1 registry references five program hashes:
- `2CFD7F04D22A4C7F`
- `390AE9C7C1A68D47`
- `4DFEF01657B65F6A`
- `5DCE334B68799D95`
- `CD8F1FC2068BD71D`

Representative AOT files read include `vu1_2cfd7f04d22a4c7f.cpp` and `vu1_390ae9c7c1a68d47.cpp`. They instantiate templates from `ps2_vu1_impl.inl); they do not contain a separate ARM64 machine-code emitter.

In `ps2_vu1_impl.inl`:
- AArch64-specific vector fast paths are guarded by `__aarch64__` / `_M_ARM64`.
- The non-AArch64 branch contains scalar exact-FMAC normalization/calculation logic.
- The ARM64 fast-FMAC path uses AArch64-specific operations such as horizontal vector reduction and zero/negative vector comparisons.

This is a favorable portability sign: with the actual ARM32 compiler macro set, the scalar fallback should be selected. But generated VU1 behavior and bit-exact results have not been tested on ARM32.

**Classification:** no immediate ARM32 compile blocker proven in the representative VU1 template path; correctness and performance remain UNVERIFIED.

## 6. Runtime 32-bit, pointer-width, alignment and atomics

### 6.1 Guest 64-bit values versus host pointers

The generated functions use 64-bit integer temporaries because the PS2 Emotion Engine exposes 64-bit GPR semantics. The PS2 guest memory interface uses explicit 32-bit guest addresses, for example the constants in `ps2_memory.h`. These guest integer widths must not be confused with the host pointer width.

The host runtime must still be audited for casts from pointers to `uintptr_t`/64-bit integers, pointer truncation, allocation-size overflow and structure layout assumptions. That sweep is not complete.

### 6.2 Unaligned reads and strict aliasing

In `jni_bridge.cpp`, these reads were observed:
- `*reinterpret_cast<const uint32_t*>(rootRecord + 2)`
- `*reinterpret_cast<const uint32_t*>(rootRecord + 10)`
- `*reinterpret_cast<const uint32_t*>(&dirBuf[offset + 2])`
- `*reinterpret_cast<const uint32_t*>(&dirBuf[offset + 10])`

These addresses are not guaranteed to be aligned to `alignof(uint32_t)`. The casts also assume an object type/aliasing relationship that is not established by the byte buffer.

**Classification: MUST FIX before release.** Use `memcpy` into a local `uint32_t` or a bounds-checked little-endian reader. Preserve the on-disc byte order explicitly. This is a C++ correctness issue on all architectures and a particularly important ARM32 validation item.

The PCSX2 build currently uses `-fno-strict-aliasing` for its own flags, but that does not make arbitrary unaligned C++ pointer dereferences in the Android JNI bridge well-defined.

### 6.3 64-bit atomics

Observed:
- `ps2_memory.h` statically requires `std::atomic<uint64_t>::is_always_lock_free`.
- `GSRegisters` contains atomic 64-bit CSR and VSync values.
- The runtime has multiple atomic 64-bit counters.
- `ps2_vu1_core.cpp` has atomic 64-bit counters/statistics.

The prior Clang 17 probe showed `__atomic_always_lock_free(8, 0)` can pass for an ARMv7 target. It did not compile the actual `std::atomic<uint64_t>::is_always_lock_free` assertion using the pinned Android NDK r28.2 and libc++.

**Classification: UNVERIFIED, potential hard compile blocker.** The next audit/build step must compile a minimal NDK ARM32 translation unit including the actual runtime header and the exact static assertion. If the assertion fails, determine whether lock-free 64-bit access is a true correctness/performance requirement or whether the design can safely use a lock/mutex or a different synchronization scheme. Do not simply remove the assertion.

### 6.4 Memory mapping, cache maintenance, syscalls and dynamic loading

The selected files reviewed show Android JNI/native-window APIs and dynamic symbol lookup for `ANativeWindow_setFrameRate`; the app links `dl`. No complete project-wide sweep has been done for:
- `mmap`, `mprotect`, `munmap` and address-space assumptions.
- `__clear_cache`, `cacheflush`, executable memory and instruction-cache invalidation.
- Direct Linux syscalls and ARM-specific syscall numbers.
- All `dlopen`/`dlsym` paths and symbol availability on API 26.
- 32-bit overflow in allocation lengths, offsets, file sizes and pointer arithmetic.

**Classification: UNVERIFIED.** This is especially important if the software renderer's VIXL JIT is retained. AOT generated VU1 functions do not by themselves prove that every other runtime path avoids executable-memory/cache-maintenance requirements.

## 7. GLES renderer and backend build graph

### 7.1 Runtime renderer selection exists

In `pcsx2-gs-android/compat/Bridge.cpp`:
- The bridge includes both Vulkan and OpenGL renderer headers.
- `GODHAND_RENDERER=gles` or `opengl` selects the OpenGL ES path.
- The default path can select Vulkan.
- The bridge contains a Vulkan-to-GLES fallback.

This proves that the application has a runtime GLES selection path. It does **not** prove that the build can omit Vulkan or that the GLES backend is ARM32-compatible.

### 7.2 GLES 3.2 requirement

In the PCSX2 OpenGL source:
- `GLContext.cpp` creates Android EGL contexts using the GLES version list.
- `GLContextEGLAndroid.cpp` provides the Android EGL implementation.
- `GSDeviceOGL.cpp` rejects GLES versions below 3.2 (the check is in its device-creation path).
- Optional feature detection/fallbacks exist for features such as framebuffer fetch, buffer storage, clip control and other extension-dependent paths.

**Renderer requirement for this baseline: GLES 3.2 / GLSL ES 3.20.**

A previous external device-driver log for Redmi 9C / PowerVR GE8320 / Android 10 reported GLES 3.2 and GLSL ES 3.20. This is encouraging API-level evidence only. It does not prove the user's handset exposes every extension, texture format, shader feature or synchronization behavior used by the PCSX2 GS renderer.

**Classification:** GLES 3.2 capability is plausible; exact GE8320 extension and shader compatibility is UNVERIFIED until queried on the actual phone and tested with this renderer.

### 7.3 Why the current CMake is not GLES-only

In `thirdparty/pcsx2-gs-android/CMakeLists.txt`:
- `pcsx2_flags` defines both `ENABLE_VULKAN=1` and `ENABLE_OPENGL=1`.
- The GS source list includes Vulkan files:
  - `GS/Renderers/Vulkan/GSDeviceVK.cpp`
  - `GSTextureVK.cpp`
  - `VKBuilders.cpp`
  - `VKLoader.cpp`
  - `VKShaderCache.cpp`
  - `VKStreamBuffer.cpp`
  - `VKSwapChain.cpp`
  - `vk_mem_alloc.cpp`
- The same source list includes OpenGL ES files.
- The same source list includes the software renderer and ARM64 JIT files:
  - `GS/Renderers/SW/GSDrawScanlineCodeGenerator.arm64.cpp`
  - `GS/Renderers/SW/GSSetupPrimCodeGenerator.arm64.cpp`
- The CMake unconditionally adds the VIXL subdirectory and links `vixl`.
- The CMake links absolute prebuilt paths:
  - `3rdparty/libs/arm64-v8a/libshaderc.a`
  - `3rdparty/libs/arm64-v8a/libpng16.a`
- It links `vulkan`, `adrenotools`, `EGL`, `GLESv3`, and other Android libraries.
- `pcsx2gs` includes `compat/NativeRenderVK.cpp` as well as `Bridge.cpp`.

Therefore, setting `GODHAND_RENDERER=gles` changes runtime selection but does not remove these compile-time and link-time dependencies.

**Classification: MUST CHANGE for ARM32 GLES.** Split renderer features at CMake/source level. The Vulkan source list, Vulkan bridge implementation, Vulkan shader compiler/archive, Vulkan system link, and Adreno-specific integration must be made optional as one coherent feature path.

### 7.4 Adrenotools

In `thirdparty/adrenotools/CMakeLists.txt`:
- Configuration immediately checks `CMAKE_ANDROID_ARCH_ABI`.
- It raises `FATAL_ERROR` unless the ABI is `arm64-v8a`.

The root Android CMake unconditionally calls `add_subdirectory(thirdparty/adrenotools EXCLUDE_FROM_ALL)`, and `godhand_android` unconditionally links `adrenotools`.

The custom Adreno Vulkan-driver path is not appropriate for the PowerVR GE8320 baseline. However, it cannot currently be omitted merely by selecting GLES at runtime.

**Classification: MUST EXCLUDE from the PowerVR GLES configuration after all references are guarded.** Confirm no GLES path references adrenotools symbols before removing the link dependency.

### 7.5 Software GS renderer and VIXL

The PCSX2 GS CMake includes:
- Software renderer source files such as `GSRendererSW.cpp`, `GSDrawScanline.cpp`, and `GSRasterizer.cpp`.
- AArch64-specific JIT code generator source files.
- The VIXL source directory and `vixl` target.

This means the current GLES build still compiles the software renderer and its ARM64 code generator. A GLES runtime selection does not prove that the software renderer is unused in all fallback or initialization paths.

The separate Path-B CMake in `godhand-recompiled-android` explicitly excludes the software renderer and its JIT, but that Path-B build is Vulkan-only and is not the shipping Android GLES build.

**Classification: UNVERIFIED whether the PCSX2 software renderer can be excluded without changing required runtime behavior.** Before excluding it, trace renderer factory/selection and fallback call paths from the Android bridge and runtime. If software rendering is a required fallback, provide an ARM32-compatible implementation or JIT strategy. Do not silently remove it just to make the APK compile.

### 7.6 Texture replacement and libpng

The current GS CMake directly links the ARM64 `libpng16.a` and includes texture-replacement loader sources. The first audit did not identify a clearly usable libpng source tree in the active PCSX2 source bundle.

**Classification: current ARM32 blocker for the present link graph; source availability and feature-removal impact UNVERIFIED.** Preserve texture replacement unless a separate impact analysis proves it is nonessential. Preferred resolution is to build an ARM32 libpng from a pinned source release or identify a valid ARM32 library, not to remove PNG support without analysis.

## 8. Static recompiler and generated-source pipeline

### 8.1 Actual static-recompiler CMake location

The Android repository contains:
- `app/src/main/cpp/runtime/ps2xRecomp/CMakeLists.txt`
- `app/src/main/cpp/runtime/CMakeLists.txt`

The runtime CMake only adds `ps2xRecomp` when `URBAN_BUILD_RECOMP` is enabled. The inspected `app/build.gradle.kts` does not set that variable. The Android app's normal Gradle target therefore does not need to compile the host recompiler executable as an Android ARM32 binary.

This is the correct conceptual separation:
1. Build the static recompiler as a **host tool**.
2. Use it locally to process the user's own God Hand USA SLUS-21503 source/ELF inputs.
3. Generate C++ source.
4. Compile that generated C++ as part of the Android ARM32 application.

A 64-bit host executable is not a requirement for the Android app to be 64-bit. The host tool and Android runtime have separate ABIs.

### 8.2 Host recompiler dependencies

The inspected `runtime/ps2xRecomp/CMakeLists.txt` uses FetchContent for:
- ELFIO `Release_3.12`
- toml11 `v4.4.0`
- fmt `12.1.0`
- libdwarf `v2.2.0`
- rabbitizer `1.14.3`

The recompiler library and executable targets are `ps2_recomp_lib` and `ps2_recomp`. Its visible dependency graph is portable C/C++ host-tool code; no ARM64 machine-code emitter dependency such as VIXL or shaderc appears in this CMake file.

**Classification:** host-only dependency set for code generation, not part of the shipping Android GLES dependency list when `URBAN_BUILD_RECOMP` is off. The full recompiler source has not yet been swept for pointer-to-integer assumptions or host architecture-specific code.

### 8.3 Generated C++ is the Android ABI-sensitive part

Generated game code is compiled into:
- 65 game unity batches.
- 81 module unity batches.
- Additional generated VU1 AOT source files.

The unity wrappers include `simd_arm64_compat.h`, so the ARM32 compatibility header is a common compile dependency. Generated functions also use 64-bit guest register values and vector intrinsics. The generated code must be compiled with a correct ARM32 SIMD layer and correct floating-point semantics.

The VU1 template implementation contains a non-AArch64 scalar fallback for exact FMAC normalization, which is promising, but all generated VU1 hashes and runtime cases still need testing.

### 8.4 ISO and copyrighted data boundary

The ISO SLUS-21503 was not accessed or processed in this audit. No ISO, game data, or new ISO-derived generated code was uploaded or committed as part of this report. When code generation is required, use the user's own ISO locally and keep the ISO, extracted game data and newly generated copyrighted output out of GitHub.

## 9. Dependency inventory and ARM32 disposition

| Dependency / component | Role in inspected graph | Source / ARM32 status | ARM32 GLES disposition |
|---|---|---|---|
| Oboe | Root Android target is added and linked by `godhand_android` | Gitlink source at pinned commit; upstream source is expected to be portable, but no NDK ARM32 build was run. Root `.gitmodules` metadata is absent. | **Required** for current audio integration. Make clean checkout reproducible and compile from source for ARM32. |
| SIMDe | SIMD compatibility for generated/runtime x86-style intrinsics | Gitlink source at pinned commit; supports NEON mappings in principle. Current wrapper does not select it for ARM32. Root `.gitmodules` metadata is absent. | **Required** unless all SSE-style interfaces are replaced. Adapt and validate for ARMv7. |
| PCSX2 fmt | PCSX2 GS formatting | Source built in CMake. | Required for current GS target; build from source for ARM32. |
| PCSX2 ImGui | PCSX2 GS UI integration | Source built in CMake. | Required by current GS target unless UI is separately gated; source build is expected to be architecture portable. |
| CPUinfo | PCSX2 common CPU detection | Source subdirectory in CMake; ARM paths exist. | Required by current GS target; confirm ARMv7 compile definitions and source selection. |
| GLAD | EGL/OpenGL function loader | Source files `gl.c` and `egl.c` built in CMake. | Required for GLES path; source-based, expected portable. |
| VIXL | PCSX2 software renderer JIT | Source subdirectory and target are unconditionally added/linked in current GS CMake; A64 target macro is selected. | Conditional on software renderer/JIT. Do not exclude until the software renderer call path is proven unused or an ARM32 implementation is selected. |
| `libshaderc.a` | Current PCSX2 GS link dependency for Vulkan shader compilation | Only ARM64 prebuilt was found in the inspected library tree. Shaderc source exists in the vendored PCSX2 tree. Path-B NDK script hardcodes ARM64. | **Not required for a true GLES-only target** if all Vulkan code is removed. If Vulkan remains, rebuild from source for ARM32 and verify its complete transitive dependencies. |
| `libpng16.a` | Texture replacement/PNG loading dependency | ARM64 prebuilt is directly linked. A clearly usable active source tree was not confirmed. | Required by current texture-replacement path. Rebuild/source or find ARM32-compatible library; do not drop feature without impact analysis. |
| adrenotools | Custom Adreno Vulkan driver path | Source present but CMake rejects non-`arm64-v8a`. | **Not needed for PowerVR GLES**; conditionally exclude after confirming no GLES symbol dependency. |
| Vulkan headers/backend | PCSX2 Vulkan renderer and native Vulkan render path | Source present; current target compiles Vulkan source and links system Vulkan. | Optional for the proposed GLES baseline; remove from target only with compile-time backend guards. |
| Android system libs: android, log, dl, EGL, GLESv3, nativewindow, z | JNI, logging, dynamic loading, EGL/GLES and native window | Supplied by Android NDK/platform for the target ABI. | Required subsets remain for GLES; verify exact link set under ARM32. |
| `vulkan` system library | Vulkan backend | Platform/driver availability depends on Android build/device. | Not required for GLES-only; keep out of GLES link graph. |
| raylib 5.5 | Runtime host backend; FetchContent in `ps2xRuntime` CMake | Source fetched by CMake; Android platform selected when `ANDROID`. No ARM32 build was run. | Required by current host backend path; compile from source for ARM32 and verify Android platform selection. |
| FFmpeg | Runtime MPEG/media support | CMake has conditional imported/source paths. Exact Android feature flag and ABI-specific library selection were not fully audited. | **UNVERIFIED / conditional.** Establish whether God Hand requires this path and whether any selected archive is ARM64-only before building or excluding. |
| SDL3 | Controller support in the runtime CMake | The inspected condition enables SDL3 only for `WIN32`. | Not an Android ARM32 dependency in the inspected branch. |
| ELFIO, toml11, fmt, libdwarf, rabbitizer | Static recompiler host tool | FetchContent source dependencies. | Host-only when the recompiler is built separately; no need to ship/rebuild as Android ARM32 runtime libraries. |
| Other prebuilt curl/crypto/SSL/JPEG/nghttp2/pcap archives | Present in architecture-specific library tree | Direct use by the active Android GS target was not established. | Do not rebuild indiscriminately. Trace actual target link references first. |
| FreeType nested gitlink metadata | Nested third-party dependency metadata | A nested `.gitmodules` exists in its own subtree. | Not proven to be in the active GLES link path; verify before including in the ARM32 dependency set. |

### 9.1 Prebuilt library conclusion

The inspected `psx2_android_ref/3rdparty/libs/` tree contains `arm64-v8a` and `x86_64` prebuilt directories; no `armeabi-v7a` directory was found in the first audit. At minimum, the active GS CMake directly links ARM64 `libshaderc.a` and `libpng16.a`.

**No ARM32 APK may be considered valid while any required library is still sourced from the ARM64 directory.** A successful Gradle package alone is not sufficient.

## 10. Path-B and ARUS: what transfers and what does not

### 10.1 Path-B is a separate ARM64 Vulkan build

The inspected `godhand-recompiled-android/path-b/CMakeLists.txt` describes an Android-only ARM64 build:
- It fails configuration unless ABI is `arm64-v8a`, API 26 and the configured STL are used.
- It builds the Vulkan renderer.
- It does not compile the OpenGL renderer.
- It excludes the software renderer and its JIT sources.
- It includes VIXL headers in the include search path, but its source list excludes the software JIT that would need VIXL.
- It bakes Vulkan shader sources and creates empty OpenGL shader arrays because no OpenGL renderer is compiled.

Therefore Path-B is not a ready-made GLES ARM32 runtime. It is useful as evidence that a hardware-renderer-only configuration can avoid software GS JIT in a separate build, but its backend is Vulkan-only and its ABI is ARM64-only.

### 10.2 shaderc build script and APK shell

In `path-b/build-shaderc.sh`:
- `APP_ABI := arm64-v8a`.
- The linker target is `aarch64-linux-android26`.
- It uses a shaderc tree copied from the NDK.
- The script comments refer to NDK r27c.

In `android/shell/build-apk.sh`:
- Native libraries are staged under `lib/arm64-v8a/`.

The CI workflow configures `ANDROID_ABI=arm64-v8a`. These scripts are explicit ARM64 packaging/build assumptions, not ARM32 support.

### 10.3 ARUS optimization portability

`ARUS.md` describes:
1. Upload deduplication.
2. 2×2 shading rate.
3. Asynchronous readback.
4. GPU queue-depth control.

Some queue-depth and readback coordination may be renderer-independent. Upload deduplication and shading-rate work are backend-specific. Vulkan shaders/commands cannot be copied directly to GLES; a GLES implementation requires GLSL ES 3.20-compatible shader logic and driver validation.

Do not make ARUS changes part of the first ARM32 bring-up. Establish a correct GLES baseline first, then port and benchmark optimizations individually on the PowerVR GE8320. Results from an Adreno device must not be assumed to apply to PowerVR.

## 11. Proven blockers and UNVERIFIED risks

### 11.1 Proven blockers in the current configuration

These are supported by inspected source/build configuration or prior compiler probes:

1. **Gradle ABI filter:** only `arm64-v8a` is configured.
2. **ARM64 compiler flags:** the app and root CMake force `-march=armv8-a+crc+simd`; the ARMv7 probe rejected this flag.
3. **ARM64 compatibility header:** `simd_arm64_compat.h` falls back to x86 intrinsic headers for ARM32.
4. **Runtime SIMD include:** `ps2_memory.h` includes x86 headers unless `USE_SSE2NEON` is selected; the current build does not define it.
5. **AArch64 macro injection:** PCSX2 flags explicitly define `__aarch64__=1` and `VIXL_INCLUDE_TARGET_A64`.
6. **AArch64 intrinsics:** the tested lane FMA/multiply and high-half widening intrinsics are unavailable on the ARMv7 target.
7. **Adrenotools ABI gate:** its CMake fails for any ABI other than `arm64-v8a`, and the root CMake adds it unconditionally.
8. **ARM64-only GS archives:** the active GS CMake directly links `libshaderc.a` and `libpng16.a` from `libs/arm64-v8a`.
9. **Unconditional Vulkan compilation/link:** the active GS target includes Vulkan sources and links Vulkan; the bridge shared library includes `NativeRenderVK.cpp`.
10. **Unconditional software renderer/JIT sources:** the current GS source list includes ARM64 SW JIT files and links VIXL.
11. **Path-B ABI assumptions:** the separate Path-B build, shaderc script, workflow and APK shell all hardcode ARM64.
12. **JNI unaligned reads:** the identified `reinterpret_cast<const uint32_t*>` reads are not guaranteed to be aligned and should be replaced with safe byte reads before release.

These are blockers to building the current configuration as ARM32. They are **not** proof that an ARM32 port is impossible.

### 11.2 UNVERIFIED / not yet proven

1. Whether `std::atomic<uint64_t>::is_always_lock_free` passes with NDK r28.2 libc++ for `armeabi-v7a`.
2. Whether every runtime translation unit is free of additional ARM64-only intrinsics, inline assembly, compiler flags or pointer-width assumptions.
3. Whether every generated game function and all 65+81 unity batches compile with the proposed ARM32 SIMDe/NEON path.
4. Whether every SSE/AVX operation used by generated code has an equivalent SIMDe/NEON implementation with matching lane, alignment, rounding and saturation semantics.
5. Whether the ARM32 scalar VU1 fallback matches all AOT VU1 behavior bit-for-bit and meets acceptable performance.
6. Whether all VIXL/software renderer references can be excluded without losing required fallback behavior.
7. Whether a 32-bit Oboe build works with the pinned NDK and the actual clean-clone dependency setup.
8. Whether SIMDe's selected ARMv7 implementations cover every used SSE4.1/AVX2 operation in the generated/runtime source.
9. Whether the required libpng source can be built/pinned for ARM32 without removing texture replacement.
10. Whether FFmpeg is enabled in the Android build and which architecture-specific archives it actually links.
11. Whether all PCSX2 GLES shaders and extension-dependent features work on the exact Redmi 9C PowerVR driver.
12. Whether Vulkan's required extension set (including `VK_KHR_push_descriptor`) exists on the target. Vulkan is not part of the proposed initial GLES baseline.
13. Whether mmap, cache maintenance, executable-memory and direct syscall paths exist elsewhere in the runtime/PCSX2 source.
14. Whether the full game boots, renders correctly, plays audio and runs acceptably on the device.

### 11.3 Not performed

- No ARM32 NDK build or configure.
- No ARM32 ELF verification.
- No APK contents/ABI inspection.
- No installation or launch on the Redmi 9C.
- No GLES extension/shader census on the phone.
- No game ISO access or code generation.
- No runtime correctness, performance, memory or thermal benchmark.

## 12. Recommended concrete build graph

The recommended initial architecture is a two-pipeline build:

### 12.1 Host-side code-generation pipeline

```text
Host machine (host ABI)
  └─ ps2xRecomp / static recompiler
       ├─ ELFIO
       ├─ toml11
       ├─ fmt
       ├─ libdwarf
       └─ rabbitizer
            └─ local generated C++ source
                 └─ keep ISO and copyrighted generated data out of GitHub
```

The host recompiler should not be built as an Android `armeabi-v7a` binary. Its generated C++ output is what enters the Android build.

### 12.2 Android ARM32 GLES pipeline

```text
Gradle / Android NDK r28.2
  └─ CMake configure: ANDROID_ABI=armeabi-v7a
       ├─ ARMv7-A + NEON compiler configuration
       ├─ ARM32 SIMD compatibility layer (SIMDe/NEON)
       ├─ Oboe (source build)
       ├─ raylib Android host backend (source build)
       ├─ ps2_iop
       ├─ ps2_runtime
       │    ├─ runtime memory / VU / IOP
       │    ├─ generated game unity batches
       │    └─ generated VU1 AOT code
       ├─ PCSX2 GS common + OpenGL ES 3.2 backend
       │    ├─ fmt / ImGui / CPUinfo / GLAD (source build)
       │    ├─ PNG loader dependency (ARM32 source/library required)
       │    └─ GLES/EGL Android system libraries
       └─ godhand_android shared library
            └─ APK containing only required armeabi-v7a native libraries
```

### 12.3 Features to keep out of the initial GLES target only after proof

- Vulkan source files, `NativeRenderVK.cpp`, Vulkan link dependency and shaderc are optional for a genuine GLES-only target, but all their compile-time references must be guarded.
- adrenotools is not needed for PowerVR GLES, but root target and symbol references must be removed/guarded consistently.
- Software GS renderer/VIXL may be excluded only after tracing and proving that the selected Android runtime does not rely on it as a required fallback. If it is required, implement an ARM32-capable software renderer/JIT path instead.
- PNG texture replacement should remain until an ARM32 replacement dependency is available or a documented feature-impact analysis approves another solution.
- Do not rebuild unrelated crypto/curl/jpeg archives unless the actual link graph proves they are needed.

## 13. Required source changes after Gate 0

No changes are made in this audit. The likely implementation backlog is:

1. **ABI-aware Gradle/CMake configuration**
   - Add an ARM32-only configuration branch.
   - Stop applying ARM64 flags to ARMv7.
   - Remove manual definition of reserved `__aarch64__`.
   - Keep the existing ARM64 configuration unchanged.

2. **SIMD compatibility**
   - Introduce a correct ARMv7 NEON/SIMDe path.
   - Ensure `ps2_memory.h` does not include x86 compiler headers on ARM32.
   - Inventory every used SSE/SSE4.1/AVX2 intrinsic before declaring coverage.
   - Verify exact lane order, integer wrap/saturation, alignment and floating-point behavior.

3. **Generated code and VU behavior**
   - Compile representative generated game batches and modules with the ARM32 compatibility layer.
   - Audit all generated functions that use `sdk_arm64_fast.h`, `__m128`, `_mm_*`, or architecture macros.
   - Verify the VU1 scalar fallback against known reference behavior.

4. **Runtime correctness**
   - Replace unsafe unaligned JNI reads with `memcpy`/little-endian helpers.
   - Prove the 64-bit atomic requirement with the exact NDK/libc++.
   - Audit pointer-width conversions, allocation arithmetic, memory mapping, cache maintenance and dynamic loading.

5. **Renderer target separation**
   - Introduce a project-owned GLES-only build option.
   - Guard Vulkan sources and `NativeRenderVK.cpp`.
   - Guard Vulkan link libraries and shaderc.
   - Exclude adrenotools from PowerVR GLES after proving no remaining symbol references.
   - Decide the software renderer/VIXL strategy without silently removing a required fallback.
   - Preserve PNG/texture-replacement functionality with an ARM32-compatible dependency.

6. **Dependency reproducibility**
   - Add correct root `.gitmodules` metadata or vendor dependencies with pinned revisions.
   - Build Oboe and SIMDe from the pinned source.
   - Verify raylib, CPUinfo, fmt, ImGui and GLAD with the actual NDK target.
   - Resolve the exact FFmpeg and libpng dependency requirements.

7. **Host generator reproducibility**
   - Locate and document the actual local source-generation entry point.
   - Build the recompiler on the host.
   - Keep the user's ISO and generated copyrighted content out of the repository.

## 14. Implementation order, verification and risk estimates

| Stage | Work | Difficulty | Risk | Proof required to pass |
|---|---|---:|---:|---|
| Gate 0 completion | Finish full runtime, generated code, renderer and dependency sweep | High | High | File-by-file inventory with all architecture-sensitive hits classified; no important unreviewed build dependency |
| 1. ARM32 toolchain smoke tests | Compile actual runtime headers, SIMDe operations and atomics with NDK r28.2 | Medium | Medium | ARMv7 object files compile; atomic static assertion passes or a safe design is documented |
| 2. Build-system architecture split | ABI-specific Gradle/CMake flags and no forced AArch64 macros | Medium | High | CMake configure succeeds for both existing ARM64 and new ARM32 configurations without cross-contamination |
| 3. SIMD compatibility | ARMv7 NEON/SIMDe mappings and generated source compile | High | High | Differential tests for vector operations, edge cases and PS2 numerical behavior |
| 4. Runtime 32-bit correctness | Alignment, atomics, pointer width, memory and JNI | High | High | Unit/stress tests, sanitizers where available, no unsafe pointer assumptions left unclassified |
| 5. GLES backend split | Remove Vulkan/Adreno compile dependencies while preserving required renderer behavior | High | High | Link graph contains no ARM64/Vulkan/Adreno-only dependencies; GLES 3.2 renderer creates device |
| 6. Dependency build | Oboe, raylib, CPUinfo, PNG and other required source builds | Medium–High | Medium–High | All required native libraries built for ARM32 from pinned sources |
| 7. Generated code build | Compile full game and module unity batches plus VU1 AOT | High | High | Every generated translation unit compiles for ARM32; no ISO or generated copyrighted output committed |
| 8. Artifact verification | ELF and APK inspection | Medium | High | Every packaged native library is ELF32 ARM; APK contains required `armeabi-v7a` libraries only |
| 9. Device bring-up | Install, launch, GLES query, audio/input/save/load | High | High | Actual Redmi 9C passes native loading and functional smoke tests |
| 10. Game validation | Boot, scenes, rendering, audio, stability and performance | Very High | Very High | Repeatable game test with logs, frame pacing, memory and thermal measurements |
| 11. Optional ARUS/Vulkan | Backend-specific optimization after GLES baseline | High | High | Per-feature correctness and measured performance on GE8320 |

### 14.1 First safest source change after Gate 0

Do not begin by merely adding `armeabi-v7a` to Gradle. That would expose the current hard failures without isolating them.

The safest first implementation patch is a **small, ARM32-only build-configuration split**:
- Introduce project-owned ABI/backend options.
- Keep the existing ARM64 build path behavior unchanged.
- Stop injecting ARM64 flags and the fake `__aarch64__` definition into ARM32 targets.
- Add an isolated ARM32 compile-smoke target for the actual SIMD compatibility header and runtime atomic assertion.
- Do not yet claim the full app builds or package an APK.

Only after this compile-smoke target passes should the SIMD compatibility implementation be expanded into the runtime and generated unity targets.

### 14.2 Proof requirements for every stage

- **Compiler:** record NDK revision, Clang version, ABI, target triple and complete compile flags.
- **SIMD:** compare ARM32 implementation outputs with a scalar reference over randomized and edge-case inputs, including NaN, Inf, signed zero, subnormals, integer overflow/saturation and every lane permutation used.
- **Atomics:** compile the actual runtime header with NDK r28.2 and run concurrency stress tests on ARM32.
- **Alignment:** test unaligned byte-buffer readers and verify little-endian results.
- **Renderer:** query GLES version, GLSL version, extensions, limits, formats and shader compilation on the actual Redmi 9C.
- **Dependencies:** inspect every linked object/library architecture; no ARM64 prebuilt may remain in the ARM32 link graph.
- **ELF:** use `llvm-readelf -h` (or equivalent) to verify every packaged native library reports ELF32 and ARM machine type; inspect dynamic dependencies and unresolved symbols.
- **APK:** inspect ZIP contents and confirm the correct `lib/armeabi-v7a/` native library set.
- **Device:** record install/launch/game boot logs, crashes, audio, input, save/load, frame pacing, memory and thermals.
- **Claims:** distinguish build success, install success, launch success, game boot success and sustained playable performance.

## 15. Final decision

1. **Is the project still viable?** Yes, technically. No fundamental ARM32 impossibility has been proven.
2. **What blocks the current build?** ARM64-only Gradle/CMake flags, forced AArch64 macros, the x86 fallback in the SIMD shim/runtime header, ARM64 GS archives, unconditional Vulkan/Adreno sources and links, and ARM64 software-renderer JIT/VIXL selection.
3. **What is the safest first source change?** Add an isolated ARM32-specific build configuration and compile-smoke target while preserving the current ARM64 path; do not simply add the ABI filter.
4. **How will success be proved?** First compile actual runtime/SIMD/atomic headers with NDK r28.2; then build and link the GLES-only graph; verify every native ELF is 32-bit ARM; inspect APK contents; finally install and test on the Redmi 9C.
5. **Is Gate 0 complete?** No. The full per-file runtime/generated-code audit and complete dependency/fallback proof remain outstanding. No source change should begin until those remaining audit items are closed or explicitly accepted as documented risks.

**No source code, generated game code, ISO, or default branch was changed as part of this Phase 2 audit.**
