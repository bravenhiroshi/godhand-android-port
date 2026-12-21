# ARM32 Port Audit — Initial Findings

**Status:** Read-only initial audit; no source code was modified.  
**Target ABI:** `armeabi-v7a` (32-bit ARMv7-A / NEON)  
**Target device:** Xiaomi Redmi 9C, Android 10, MediaTek Helio G35 (Cortex-A53), PowerVR GE8320  
**Working branch:** `work/arm32-port`  
**Repositories covered:**
- `bravenhiroshi/godhand-android-port`
- `bravenhiroshi/godhand-recompiled-android`

> This document preserves the findings from the first ARM32 audit. It is a build-graph and key-component audit, not a claim that every translation unit, generated source file, or runtime code path has already been exhaustively inspected. The remaining audit gate is listed explicitly below.

## 1. Executive conclusion

**ARM32 porting remains technically feasible based on the evidence collected so far.** No fundamental impossibility has been demonstrated. The main obstacles are ARM64-specific compiler/build configuration, architecture-specific SIMD and software-renderer code, ARM64-only prebuilt libraries, and optional Adreno/Vulkan integration.

The strongest initial route is to use `godhand-android-port` as the Android runtime baseline and target its existing PCSX2 OpenGL ES renderer, initially selecting GLES 3.2 on the Redmi 9C. Keep the static recompiler as a host-side build tool. Defer Vulkan and renderer-specific ARUS optimizations until a working ARM32 GLES baseline exists.

This is a feasibility conclusion, **not** a claim that an ARM32 APK has been built or that the game has run on the device.

## 2. Repository and branch state at audit time

The following user-owned repositories and working branches were inspected:

| Repository | Branch | HEAD at audit time |
|---|---|---|
| `bravenhiroshi/godhand-recompiled-android` | `work/arm32-port` | `d88f02aebcaf88d939b182ab2fb1b2ab731d44fe` |
| `bravenhiroshi/godhand-android-port` | `work/arm32-port` | `3b5f85edf0247fc55e235f623a16653cb0e1b8a0` |

At the time of comparison, each working branch matched its respective default branch (ahead by 0, behind by 0). No source edits, commits, builds, or ISO-based code generation were performed during the audit. The branch and commit information above is a snapshot from the audit, not a guarantee of current HEAD.

## 3. Files and directories inspected

The first audit examined the following key build, runtime, renderer, compatibility, and documentation locations. This list is the inspected scope, not a claim that every file in each directory was exhaustively reviewed.

### 3.1 `godhand-android-port`

**Android build and native build graph**
- `app/build.gradle.kts`
- `app/src/main/cpp/CMakeLists.txt`
- `app/src/main/cpp/simd_arm64_compat.h`

**Runtime and recompilation**
- `app/src/main/cpp/runtime/ps2xRuntime/CMakeLists.txt`
- `app/src/main/cpp/runtime/ps2xRuntime/include/runtime/ps2_memory.h`
- `app/src/main/cpp/runtime/ps2xRecomp/CMakeLists.txt`

**PCSX2 GS / renderer integration**
- `app/src/main/cpp/thirdparty/pcsx2-gs-android/CMakeLists.txt`
- `app/src/main/cpp/thirdparty/pcsx2-gs-android/compat/Bridge.cpp`
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/OpenGL/GLContext.cpp`
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/OpenGL/GLContextEGLAndroid.cpp`
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/OpenGL/GSDeviceOGL.cpp`
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/SW/GSVector4_arm64.h`
- `app/src/main/cpp/thirdparty/psx2_android_ref/pcsx2/GS/Renderers/Vulkan/VKLoader.cpp`
- `app/src/main/cpp/thirdparty/psx2_android_ref/3rdparty/libs/` (architecture-specific prebuilt-library directories)

**Related paths reviewed**
- `adrenotools/CMakeLists.txt`
- `jni_bridge.cpp` (unaligned/aliasing-sensitive read sites)
- Oboe source at gitlink commit `4468344c8fdfdd7df068d5abefe2d8615fd6b431`
- SIMDe source at gitlink commit `2e5224981e9123b8fe89a9833a978556d636a565`
- CPUinfo, raylib, fmt, ImGui, ELFIO, toml11, libdwarf, rabbitizer and related CMake integration points, to the extent surfaced by the active build graph.

### 3.2 `godhand-recompiled-android`

- `path-b/CMakeLists.txt`
- `path-b/build-shaderc.sh`
- `android/shell/build-apk.sh`
- `.github/workflows/build.yml`
- `ARUS.md`
- `docs/milestones/AUDIT-M6.md`
- `host_tools/build_recomp_sources.py`
- The host static-recompiler dependency/build graph and generated unity-batch workflow.

### 3.3 Scope limitations

The first pass focused on the build graph and architecture-sensitive files identified above. It did **not** complete a full per-translation-unit audit of every runtime source, every generated recompilation unit, all inline assembly, every pointer-width assumption, or every transitive dependency. That full sweep is required before source modifications.

## 4. ARM64-only findings

### 4.1 Android Gradle configuration

In `godhand-android-port/app/build.gradle.kts`:
- `abiFilters` currently includes only `arm64-v8a`.
- Compiler options include `-march=armv8-a+crc+simd`.
- ARM64-specific optimization/compiler options are configured.
- `-mbranch-protection=none` is present.

These settings prevent or invalidate a straightforward ARMv7 build. They must be replaced with a deliberate ARMv7 configuration for the target ABI rather than merely adding `armeabi-v7a` to the ABI filter.

### 4.2 Global native CMake assumptions

In `app/src/main/cpp/CMakeLists.txt`:
- ARM64 is imposed globally in the current configuration.
- `simd_arm64_compat.h` is force-included.
- The compatibility setup does not currently provide a complete ARMv7 NEON implementation path.

A target-aware CMake configuration is needed so ARM32 does not inherit AArch64 flags or definitions.

### 4.3 SIMD compatibility header

`app/src/main/cpp/simd_arm64_compat.h`:
- Implements an AArch64 SIMD path.
- Its fallback path includes x86 intrinsic headers.
- It does not currently provide the required ARMv7 NEON path.

This is a direct porting task. It should not be treated as a simple macro rename: intrinsic availability and lane semantics differ between AArch64 and ARMv7.

### 4.4 Runtime memory header

`runtime/ps2xRuntime/include/runtime/ps2_memory.h`:
- Directly includes x86 intrinsic headers unless the `USE_SSE2NEON` path is enabled.
- The active CMake configuration does not currently define the expected macro for ARM32.

The ARM32 build must select a valid SIMD compatibility layer or a portable scalar implementation for these operations.

### 4.5 ARM64-only GS vector implementation

`GS/Renderers/SW/GSVector4_arm64.h` uses AArch64-specific intrinsics, including:
- `vmulq_laneq_f32`
- `vfmaq_laneq_f32`
- `vmull_high_s16`

These intrinsics are not available for the ARMv7 target tested. This file cannot be compiled unchanged for ARM32. It belongs to the software GS renderer path; whether it must be ported depends on whether software rendering is retained.

### 4.6 AArch64 forced into PCSX2 GS CMake

The PCSX2 GS CMake configuration currently:
- Defines `__aarch64__=1`.
- Selects `VIXL_INCLUDE_TARGET_A64`.
- Links architecture-specific prebuilt ARM64 libraries.
- Adds AArch64 software-renderer JIT source files:
  - `GS/Renderers/SW/GSDrawScanlineCodeGenerator.arm64.cpp`
  - `GS/Renderers/SW/GSSetupPrimCodeGenerator.arm64.cpp`

Those assumptions must be removed or made conditional for ARM32. If software GS JIT is excluded for the initial GLES-only path, its AArch64 VIXL code does not need to be ported as part of the first milestone.

### 4.7 Path-B build and packaging assumptions

In `godhand-recompiled-android`:
- `path-b/CMakeLists.txt` contains Android ARM64 assumptions and configures a Vulkan-oriented build.
- `path-b/build-shaderc.sh` hardcodes `APP_ABI := arm64-v8a` and an `aarch64-linux-android26` target.
- `android/shell/build-apk.sh` packages `lib/arm64-v8a`.

These scripts and CMake settings are not ARM32-ready in their current form.

## 5. Dependencies and ARM32 support status

| Component | Initial finding | ARM32 implication |
|---|---|---|
| PCSX2 GS prebuilt libraries | `3rdparty/libs` contains `arm64-v8a` and `x86_64` directories; no `armeabi-v7a` directory was found. | ARM32 cannot link these prebuilt artifacts. Required libraries must be rebuilt from source, replaced, or removed from the selected build. |
| `libshaderc.a` | ARM64 prebuilt is a direct PCSX2 GS CMake link dependency. Shaderc source is present in the PCSX2 third-party tree. | Rebuild for ARM32 if Vulkan remains enabled. For a GLES-only baseline, shaderc should not be needed. |
| `libpng16.a` | ARM64 prebuilt is a direct PCSX2 GS CMake link dependency. A corresponding source tree was not clearly present in the active PCSX2 third-party source tree; headers and prebuilt library were found. | Obtain/build a compatible ARM32 library from source, or remove/replace the PNG texture-replacement path if that feature is not required. |
| Other prebuilt archives | Archives such as curl, crypto, SSL, JPEG, nghttp2 and pcap were present in architecture-specific library locations. | They were not all confirmed as direct dependencies of the active target. Do not rebuild them indiscriminately; verify the actual link graph first. |
| adrenotools | Its CMake configuration rejects any ABI other than `arm64-v8a`. | Exclude it from ARM32. It is for a custom Adreno Vulkan-driver path and is not relevant to the Redmi 9C PowerVR baseline. |
| Oboe | Source at gitlink commit `4468344c8fdfdd7df068d5abefe2d8615fd6b431`; inspected CMake source showed no ABI hard lock. | Expected to build from source for ARM32; actual NDK build/link verification remains pending. |
| SIMDe | Source at gitlink commit `2e5224981e9123b8fe89a9833a978556d636a565`; supports NEON mappings for x86 SIMD, including split 128-bit lane handling for AVX2 operations. | Promising compatibility basis, but the current wrapper must be adapted and tested for ARMv7. |
| VIXL | The GS software renderer currently selects AArch64 VIXL/JIT code. Path-B excludes the software renderer and does not build a VIXL target. | Not required if the first ARM32 configuration uses hardware GLES rendering and disables software GS JIT. If software GS is needed, an ARM32 JIT/scalar strategy is required. |
| shaderc source | Present in the PCSX2 third-party tree; the separate build script demonstrates an NDK build route but hardcodes ARM64. | Rebuild is plausible for ARM32 if Vulkan is retained; not required for GLES-only. |
| CPUinfo | ARM-specific implementation paths exist. | No ARM32 hard blocker identified in the initial pass; confirm selected sources and target definitions in the full sweep. |
| raylib, fmt, ImGui, ELFIO, toml11, libdwarf, rabbitizer | Initial C/C++ source/build review indicates portable code or host-tool usage. | No ARM32 blocker identified in the initial pass. Confirm target-vs-host separation and actual NDK compilation. |

### 5.1 Gitlink/submodule reproducibility issue

Oboe and SIMDe are referenced as gitlinks, but no `.gitmodules` file was found in the inspected branch. A clean clone may therefore lack the repository URL metadata needed to initialize those dependencies conventionally. This is a reproducibility issue to resolve during the dependency-preparation stage, not proof that either library is incompatible with ARM32.

## 6. Static recompiler analysis

The static recompiler (`ps2xRecomp`) is a **host tool** in the inspected build architecture:
- Its dependency graph includes ELFIO, toml11, fmt, libdwarf and rabbitizer.
- It processes the PS2 ELF and generates C++ source.
- It does not itself emit ARM64 machine code.
- VIXL and shaderc are not static-recompiler dependencies in the inspected graph.

The host tool can therefore remain a host-architecture executable; it does not need to be built as an Android ARM32 binary. The generated C++ output is what must compile for `armeabi-v7a`.

Important follow-up:
- The generated unity/source workflow currently includes `simd_arm64_compat.h`.
- That header and all generated-code interfaces must be made ARM32-safe.
- A full audit must inspect generated code for architecture assumptions, inline assembly, pointer-width assumptions, alignment, and intrinsic usage.
- The USA God Hand ISO (SLUS-21503) is intended for later local code generation. It was **not** accessed or processed in this first audit.
- The ISO and any copyrighted game data or generated assets derived from it must not be committed to GitHub.

This architecture separation is a favorable finding: the recompiler itself is not the reason the Android app is locked to ARM64.

## 7. Runtime and renderer analysis

### 7.1 Runtime memory and generated-code integration

The main immediate runtime issue found is the SIMD include/selection path in `ps2_memory.h` and the generated-code compatibility header. These need an ARMv7-safe implementation or a portable fallback.

A separate correctness risk was found in `jni_bridge.cpp`: there are reads using casts such as `reinterpret_cast<const uint32_t*>` at offsets such as `rootRecord+2`. These can be unaligned and can violate strict-aliasing assumptions. ARM32 may expose failures that are not visible on architectures tolerant of unaligned access. When modifying this code, use `memcpy` or a safe little-endian read helper rather than relying on the cast.

The runtime also has an 8-byte atomic compile-time requirement. A Clang 17 ARMv7 compile-time probe for `__atomic_always_lock_free(8, 0)` passed. This is encouraging but is not a substitute for a real Android NDK r28.2 compile/link/runtime test.

### 7.2 Correct renderer identification

The Android port contains a real PCSX2 OpenGL renderer implementation. The actual GLES-related files include:
- `GLContextEGLAndroid.cpp`
- `GLContextEGL.cpp`
- `GSDeviceOGL.cpp`
- `pcsx2-gs-android/compat/Bridge.cpp`

An earlier inspection of the in-house `gs_gl.cpp` file alone would be misleading: that file is WGL-oriented/Android-stub code, but it is **not** the actual PCSX2 OpenGL ES renderer. The GLES renderer exists in the PCSX2 renderer tree.

### 7.3 GLES renderer path

Findings:
- `Bridge.cpp` can select Vulkan or GLES and includes a Vulkan-to-GLES fallback.
- The renderer can be explicitly selected with `GODHAND_RENDERER=gles`.
- `GLContext.cpp` attempts GLES 3.2 and 3.1 contexts.
- `GSDeviceOGL::Create` requires GLES 3.2, making GLES 3.2 the practical renderer requirement for this path.
- Optional feature fallbacks exist for items such as viewport arrays, texture barriers, direct state access, buffer storage and framebuffer fetch. The exact extension/feature availability still needs to be checked on the target device.
- The initial recommended baseline is GLES 3.2, not Vulkan.

A web-discovered Filament issue/log for Redmi 9C / PowerVR GE8320 on Android 10 reports OpenGL ES 3.2 and GLSL ES 3.20 (build 1.11@5425693). This is useful evidence that the device/driver can expose the required API level, but it does not prove that every PCSX2 shader or renderer feature will work. Device-side probing and actual game testing remain mandatory.

### 7.4 Vulkan and Adreno-specific path

Vulkan 1.0 support on the GE8320 is plausible, but the actual driver extension set required by this project—particularly `VK_KHR_push_descriptor`—was not confirmed in the audit. Keep Vulkan optional until the device's runtime extension list and required feature set are measured.

The custom adrenotools path is designed for Adreno and is ABI-locked to ARM64. It should be excluded from the PowerVR ARM32 baseline; use the system Vulkan loader only if Vulkan is later enabled and supported.

### 7.5 Software GS renderer and VIXL

The current ARM64 GS software renderer uses AArch64-specific vector code and VIXL-generated machine code. Path-B's build excludes the software renderer and uses compatibility stubs, demonstrating that VIXL can be avoided for a hardware-renderer-only configuration.

For the first ARM32 milestone:
- Prefer hardware GLES rendering.
- Disable/exclude the software GS renderer and its AArch64 JIT sources if the runtime permits it.
- If software rendering is required for correctness or fallback, implement an ARM32 NEON/scalar path and a suitable ARM32 code-generation strategy rather than trying to compile the AArch64 files unchanged.

## 8. ARUS optimization analysis

`ARUS.md` describes four optimizations:
1. Upload deduplication.
2. 2×2 shading rate.
3. Asynchronous readback.
4. GPU queue-depth control.

Initial assessment:
- Queue-depth control and some asynchronous readback coordination may live above the renderer and could be reusable.
- Upload deduplication and shading-rate behavior are renderer/backend-specific.
- Vulkan commands/shaders cannot be copied directly into GLES. A GLES implementation would require GLSL ES 3.20-compatible shaders and validation against the PowerVR driver.
- A performance result from a different GPU (for example, an Adreno 725 device) cannot be assumed to apply to the GE8320.

Do not make ARUS optimization a prerequisite for the first successful ARM32 boot. First establish correctness and a reproducible baseline, then port and benchmark each optimization independently.

## 9. Compiler probes and proven constraints

Read-only compiler probes were run with Clang 17 targeting ARMv7:

| Probe | Result | Meaning |
|---|---|---|
| `-march=armv8-a+crc+simd` with `armv7a-linux-androideabi26` | Rejected | The current AArch64 architecture flag is incompatible with ARMv7. |
| `vmulq_laneq_f32` on ARMv7 | Undeclared/intrinsic unavailable | The AArch64 lane intrinsic cannot be used unchanged. |
| `vfmaq_laneq_f32` on ARMv7 | Undeclared/intrinsic unavailable | The AArch64 fused multiply-add lane intrinsic cannot be used unchanged. |
| `vmull_high_s16` on ARMv7 | Undeclared/intrinsic unavailable | The AArch64 high-half widening intrinsic cannot be used unchanged. |
| `__atomic_always_lock_free(8, 0)` on ARMv7 | Compile-time probe passed | Encouraging only; real NDK and runtime behavior still need verification. |
| `-mbranch-protection=none` on ARMv7 | Warning that option is incompatible | Remove/condition this ARM64-specific option. |
| `-march=armv7-a -mfpu=neon -mfloat-abi=softfp` | Compiled | A conventional ARMv7-A NEON target configuration is accepted by the probe compiler. |

These probes establish incompatibility of specific current flags/intrinsics with the tested ARMv7 target. They do not prove that the whole project builds or fails.

## 10. Confirmed blockers vs. unresolved hypotheses

### 10.1 Proven blockers in the current configuration

The following are demonstrated by source inspection or compiler probes:
1. The Android Gradle ABI filter only selects `arm64-v8a`.
2. Current Android/native CMake configuration imposes ARM64 assumptions and force-includes an AArch64-specific SIMD compatibility header.
3. The current compatibility header has no ARMv7 NEON path and falls back to x86 intrinsic headers.
4. The current ARM64 architecture flag is rejected for the ARMv7 target.
5. The tested AArch64 SIMD intrinsics are unavailable on the ARMv7 target.
6. The GS software renderer CMake path forces AArch64 definitions/VIXL target selection and includes AArch64 JIT source files.
7. The inspected prebuilt-library directory has ARM64 and x86_64 artifacts but no ARM32 artifacts; at least shaderc and libpng are direct link dependencies in the PCSX2 GS CMake path.
8. adrenotools explicitly rejects non-ARM64 ABI.
9. Path-B's shaderc build and APK packaging scripts hardcode ARM64.
10. The current software GS ARM64 vector header cannot be compiled unchanged for ARMv7.

These are blockers to building the current configuration as ARM32. They are not proof that the project cannot be ported.

### 10.2 Risks requiring source or device verification

1. Whether all generated recompiler C++ can be compiled after the SIMD compatibility layer is adapted.
2. Whether all runtime code paths are free of additional AArch64-only assembly, intrinsics, or pointer-width assumptions.
3. Whether the 8-byte atomic requirement works correctly with the exact Android NDK r28.2, libc++, linker and target runtime.
4. Whether all Oboe/SIMDe sources and transitive dependencies build and link in a clean ARM32 checkout.
5. Whether the missing `.gitmodules` metadata affects the exact clean-clone workflow used by CI.
6. Whether libpng texture replacement can be omitted without breaking a required game feature.
7. Whether the PowerVR GE8320 driver supports every GLES 3.2 feature, format, shader, synchronization behavior and framebuffer operation required by PCSX2 GS.
8. Whether Vulkan exposes the required extensions, particularly `VK_KHR_push_descriptor`.
9. Whether the game is stable and performant on the target device after compilation.
10. Whether each ARUS optimization can be adapted to GLES without regressions.

### 10.3 Not yet tested

- No ARM32 APK has been built.
- No native library has yet been verified as ELF32 ARM.
- No APK ABI contents have been inspected.
- No runtime launch or game test has been performed on the Redmi 9C.
- No game ISO was accessed or used for code generation in this audit.
- No performance or thermal benchmark was performed.

## 11. Recommended porting plan

Proceed in gated stages. Do not edit source until the remaining read-only source sweep is complete.

### Gate 0 — Complete the source audit (read-only)

1. Sweep every runtime translation unit and header for `__aarch64__`, `arm64`, AArch64 intrinsics, inline assembly, and architecture-specific source selection.
2. Sweep generated-code interfaces and representative generated output for pointer-width, alignment, SIMD and ABI assumptions.
3. Inspect all CMake target definitions and transitive link dependencies for Android ARM32.
4. Identify all 64-bit-only prebuilt objects and determine whether each is required by the chosen GLES target.
5. Confirm Oboe/SIMDe gitlink handling and clean-checkout reproducibility.
6. Record exact source paths and classify each finding as hard blocker, conditional path, or unverified risk.

### Gate 1 — Establish ARM32 build configuration

1. Add `armeabi-v7a` as the intended ABI on the working branch only.
2. Use ARMv7-A/NEON-compatible compiler flags; remove or conditionalize ARM64-only flags.
3. Make CMake architecture selection target-aware; do not globally define `__aarch64__`.
4. Stop force-including the ARM64-only compatibility header on ARM32.
5. Add a clear ARMv7 SIMD selection path, using SIMDe where appropriate and scalar fallback where required.
6. Keep the host static recompiler separate from the Android target build.

### Gate 2 — Build the first GLES-only runtime

1. Use `godhand-android-port` as the initial Android runtime baseline.
2. Select `GODHAND_RENDERER=gles`.
3. Build for GLES 3.2 and exclude the Adreno-specific adrenotools path.
4. Disable the software GS renderer and its AArch64 VIXL/JIT source files if this configuration is supported.
5. Remove Vulkan/shaderc from the initial target if they are not required by the GLES build.
6. Resolve `libpng16.a` by rebuilding a compatible ARM32 library or removing/replacing the nonessential texture-replacement path.
7. Build Oboe and other required dependencies from source for ARM32.
8. Resolve gitlink/submodule metadata for reproducible clean builds.

### Gate 3 — Compile generated game sources

1. Build and run the host-side static recompiler using the user's local USA God Hand SLUS-21503 ISO.
2. Keep the ISO and copyrighted game data out of GitHub.
3. Compile generated C++ for `armeabi-v7a`.
4. Fix ARM32 SIMD and alignment issues using portable reads/operations where needed.
5. Preserve game logic and generated behavior; avoid unrelated rewrites.

### Gate 4 — Artifact verification (before device claims)

1. Inspect every packaged native library with ELF tools.
2. Confirm every required Android native library is ELF32, machine ARM, and appropriate for ARMv7.
3. Confirm the APK contains `lib/armeabi-v7a/` and does not accidentally package ARM64-only libraries as required dependencies.
4. Inspect unresolved symbols and dynamic dependencies.
5. Record build logs, compiler/NDK versions, commit SHA and artifact hashes.
6. Treat a successful Gradle/APK package as insufficient unless native ELF and ABI checks pass.

### Gate 5 — Redmi 9C device verification

1. Install and launch on the Redmi 9C.
2. Capture the actual GLES version, GLSL ES version, extensions, limits, formats and renderer string.
3. Verify native loading, audio initialization, memory mapping, input and save/load behavior.
4. Test game boot, representative scenes, rendering correctness and stability.
5. Monitor frame pacing, memory use, thermal behavior and crashes.
6. Keep a clear distinction between build success, launch success, game boot success and sustained playable performance.

### Gate 6 — Optional Vulkan and ARUS work

Only after the GLES baseline is stable:
1. Query the device's Vulkan API version, extensions and features.
2. Confirm `VK_KHR_push_descriptor` and all other project requirements before enabling Vulkan.
3. Rebuild shaderc and other Vulkan dependencies for ARM32 if needed.
4. Port ARUS features one at a time to GLES or a verified Vulkan backend.
5. Benchmark each optimization on the GE8320 rather than extrapolating results from other GPUs.

## 12. Acceptance criteria for an ARM32 result

Do not declare the port complete until all of the following are true:
- The build targets `armeabi-v7a` with ARMv7-compatible flags.
- All required native libraries are verified as ELF32 ARM.
- The APK contains the correct ABI libraries and no unresolved ARM64-only dependency.
- The app installs and launches on the Redmi 9C.
- The game boots using the user's own local ISO-derived generated code.
- Rendering, audio, input and essential game behavior are verified.
- Stability and performance are measured on the actual device.
- The exact commit, toolchain, build logs and artifact verification results are recorded.

## 13. Audit references and evidence notes

The following evidence was recorded during the first audit:
- Clang 17 ARMv7 target probes described in Section 9.
- Source-level build configuration and dependency findings listed in Sections 3–8.
- A web-discovered Filament issue/log reporting GLES 3.2 and GLSL ES 3.20 on Redmi 9C / PowerVR GE8320 / Android 10. This supports API-level plausibility only; it is not a PCSX2 compatibility test.
- Android NDK ABI documentation indicates `armeabi-v7a` targets ARMv7/Thumb-2 and supports NEON. This is general toolchain support evidence, not proof of this project's successful build.

**Bottom line:** The initial audit found concrete ARM64-only blockers in the current build configuration, but no proven fundamental barrier to an ARM32 port. The next required action is to finish the read-only source sweep. Only after that gate should the first source changes be made, preferably in a GLES 3.2 ARMv7 baseline.
