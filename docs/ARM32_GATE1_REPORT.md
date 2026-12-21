# God Hand Android ARM32 — Gate 1 Proof of Concept

**Decision: GATE 1 NOT PASS.**  
**Repository:** `bravenhiroshi/godhand-android-port`  
**Branch:** `work/arm32-port`  
**Target:** Android `armeabi-v7a`, API 26, ARMv7 + NEON  
**Build environment:** GitHub Actions Ubuntu 24.04; Android NDK r28.2.13676358 (r28c); Android Clang 19.0.1  
**Primary successful proof run:** [GitHub Actions run #6](https://github.com/bravenhiroshi/godhand-android-port/actions/runs/50856764631)  
**Build artifact:** [arm32-gate1-proof](https://github.com/bravenhiroshi/godhand-android-port/actions/runs/50856764631/artifacts/17462420998)  
**Built source snapshot:** `dbede0cf7ea7a9884257d35872bf9ed6abab0142`

## 1. Executive result

This gate produced a real Android ARM32 compile and linked ELF32 ARM probe using NDK r28.2.13676358. The proof compiled selected original project runtime/generated translation units, not only a standalone demonstration:

- `runtime/ps2xRuntime/src/lib/ps2_memory.cpp`
- `runtime/ps2xRuntime/src/lib/vu/ps2_vu1_core.cpp`
- `generated/vu1/vu1_2cfd7f04d22a4c7f_0.cpp`

The isolated atomic/FPSCR/SIMD probe also compiled and linked. `llvm-readelf` confirmed the resulting executable is **ELF32, Machine ARM**, not AArch64. The disassembly contains ARM VFP `vmrs` and `vmsr` instructions, and 64-bit atomic operations lower to `ldrexd` / `strexd` sequences.

This is meaningful proof that selected runtime code can compile for ARM32 with a test-only compatibility layer. It does **not** prove that the production build configuration, full PCSX2 GS renderer, complete runtime, all generated code, or a final APK can be built for ARM32. FPSCR behavior was not executed on a physical ARM32 Android device. Those gaps prevent Gate 1 from passing.

## 2. Toolchain and exact commands

The successful run installed and reported:

- NDK package revision: `28.2.13676358` (release name `r28c`)
- Android Clang: `19.0.1`
- Android target triple in the actual compile command: `armv7-none-linux-androideabi26`
- ABI: `armeabi-v7a`
- API level: `android-26`
- NEON enabled with `-mfpu=neon`

Commands executed by the workflow:

```bash
sdkmanager "ndk;28.2.13676358" "cmake;3.22.1"

git clone --filter=blob:none https://github.com/simd-everywhere/simde.git "$RUNNER_TEMP/simde"
git -C "$RUNNER_TEMP/simde" checkout 2e5224981e9123b8fe89a9833a978556d636a565
git -C "$RUNNER_TEMP/simde" rev-parse HEAD

cmake -S tests/arm32 -B build/arm32-gate1 -G Ninja \
  -DCMAKE_TOOLCHAIN_FILE="$ANDROID_NDK_HOME/build/cmake/android.toolchain.cmake" \
  -DANDROID_ABI=armeabi-v7a \
  -DANDROID_PLATFORM=android-26 \
  -DANDROID_STL=c++_shared \
  -DSIMDE_INCLUDE_DIR="$RUNNER_TEMP/simde" \
  -DCMAKE_BUILD_TYPE=Debug

cmake --build build/arm32-gate1 \
  --target arm32_project_runtime_objects arm32_gate1_probe --verbose

"$TOOL/llvm-readelf" -hW build/arm32-gate1/arm32_gate1_probe
"$TOOL/llvm-readelf" -dW build/arm32-gate1/arm32_gate1_probe
"$TOOL/llvm-nm" -u build/arm32-gate1/arm32_gate1_probe
"$TOOL/llvm-readelf" -sW build/arm32-gate1/arm32_gate1_probe
"$TOOL/llvm-objdump" -d build/arm32-gate1/arm32_gate1_probe
```

The actual compile commands in the uploaded build log use the NDK Clang driver with `--target=armv7-none-linux-androideabi26` and the NDK Android sysroot. CMake configuration and the selected source compilation completed successfully in run #6.

## 3. Original project files compiled

The object-library target `arm32_project_runtime_objects` successfully compiled all three listed original translation units. This includes the VU1 interpreter core and a large generated VU1 implementation, not merely a hand-written SIMD sample.

The executable target `arm32_gate1_probe` compiled and linked as an Android ARM32 PIE executable. The probe includes the original `runtime/ps2_memory.h`, so its existing layout and lock-free atomic static assertions are part of the compile.

**Scope limitation:** only the listed runtime and generated VU1 translation units were compiled. The other generated VU1 implementations, all game/module unity wrappers, the complete `ps2xRuntime`, PCSX2 GS, JNI bridge, and final Android shared library were not built in this gate.

## 4. SIMD proof

A test-only shim in `tests/arm32/` provides SIMDe x86 intrinsic aliases backed by the ARM32 NEON implementation. It does not modify or replace production `simd_arm64_compat.h`.

The linked probe exercises the project's required 128-bit data types and operations, including:

- `__m128` and `__m128i`
- `_mm_set1_ps`, `_mm_max_ps`, `_mm_store_ps`
- `_mm_loadu_si128`, `_mm_storeu_si128`, `_mm_setzero_si128`

The selected original runtime and generated VU1 translation units also compiled with this test-only compatibility layer. This confirms a viable experimental ARM32 SIMD route for the operations reached by these translation units. It does **not** yet establish complete coverage of every intrinsic used across all generated wrappers and runtime files, nor does it integrate the shim into production CMake.

SIMDe was fetched at the pinned commit `2e5224981e9123b8fe89a9833a978556d636a565` for the CI test. The repository's existing dependency/submodule arrangement still needs a clean-checkout audit.

## 5. VU1 rounding / FPSCR proof

The test-only compatibility shim maps the two MXCSR rounding-control bits touched by the current VU1 code:

- MXCSR rounding-control: bits 13–14
- ARM VFP FPSCR.RMode: bits 22–23
- Mapping: shift the two-bit field by 9; preserve unrelated FPSCR bits.

The ARM32 disassembly contains both `vmrs ..., fpscr` and `vmsr fpscr, ...`, proving that the candidate control path assembles to ARM VFP instructions. The probe includes a round-trip check for the `0x6000` encoding.

**Not performed:** the probe was not executed on a physical ARM32 Android device. The round-trip check is present in the binary but has not been run against actual hardware/OS state. Therefore the mapping is compile/disassembly-verified, not runtime-validated. It must remain test-only until behavior, thread interaction, and exact VU rounding semantics are validated on device.

## 6. 64-bit atomic proof

The following checks compiled:

- Existing project assertion in `runtime/ps2_memory.h`: `std::atomic<uint64_t>::is_always_lock_free`.
- Explicit identical lock-free assertion in the probe.
- 64-bit atomic `store`, `fetch_add`, and `compare_exchange_strong`.
- Final executable link using Android NDK libc++.

The linked ARM disassembly contains `ldrexd` / `strexd` sequences for 64-bit atomic operations. `llvm-nm -u` showed no unresolved `__atomic_*` or `__sync_*` helper imports; the unresolved imports were ordinary Android/C++ runtime functions. The symbol table contains the in-binary libc++ atomic implementation symbols.

This proves compile/link behavior for the tested operations and this NDK/API/ABI configuration. It does not substitute for multithreaded runtime stress testing on the target device.

## 7. ELF and symbol inspection

Successful `llvm-readelf -hW` output for `arm32_gate1_probe`:

- Class: `ELF32`
- Data: little-endian
- Type: `DYN` (Android PIE executable)
- Machine: `ARM`

The ELF is not ELF64 and is not AArch64. `llvm-readelf -dW`, `llvm-readelf -sW`, `llvm-nm -u`, and `llvm-objdump -d` outputs are included in the CI artifact.

## 8. Remaining dependency blockers

The proof deliberately bypassed the production top-level Android build. The following blockers remain:

1. `app/build.gradle.kts` still filters native builds to `arm64-v8a`; it does not package `armeabi-v7a`.
2. The production root CMake still injects ARM64 architecture flags and force-includes the ARM64 compatibility header. The isolated test uses a separate CMake project and a test-only shim.
3. The PCSX2 GS CMake target still references ARM64-only prebuilt `libshaderc.a` and `libpng16.a`. No ARM32 replacement/rebuild or GLES-only final link has been proven.
4. The production target still includes Vulkan dependencies. Removing Vulkan from the ARM32 graph requires a complete target/dependency audit, not just a successful compile of these runtime files.
5. The PCSX2 software renderer still has ARM64-specific JIT generator/VIXL dependencies in its build graph. The full caller/reference audit is incomplete; VIXL and software-renderer sources have not been safely excluded or ported.
6. The full PCSX2 GS GLES implementation and its external libraries have not been compiled or linked for ARM32.
7. Repository checkout reports a missing `.gitmodules` URL for the `app/src/main/cpp/thirdparty/oboe` gitlink during cleanup. SIMDe was fetched explicitly for this isolated test; the complete third-party dependency checkout process still needs correction/audit.
8. The full generated game/module wrapper set and every runtime/PCSX2 translation unit have not been compiled for ARM32.

## 9. Tests not performed

- No execution of the probe on Redmi 9C or another physical ARM32 Android device.
- No runtime FPSCR rounding-mode test on ARM hardware.
- No atomic multithreaded stress test on device.
- No full PCSX2 GS / GLES link.
- No full runtime or generated game/module unity build.
- No Gradle APK build and no APK produced.
- No test with the user's ISO, BIOS, or game data.
- No final game boot, graphics, audio, controller, performance, or stability test.

## 10. CI history and evidence

The first CI attempts exposed workflow setup/matcher issues, not source compile failures:

- Initial SDK setup requested the removed SDK package `tools`; changed to `platform-tools`.
- The next setup step used `yes | sdkmanager --licenses`, which exited on a broken pipe; removed because the setup action had already accepted licenses.
- The first completed source compile succeeded, but an over-escaped grep pattern failed to recognize the VFP mnemonics in disassembly.
- The matcher was corrected. Run #6 completed all steps successfully: NDK install, SIMDe fetch, CMake configure, original source compilation, probe link, ELF/symbol/disassembly checks, and artifact upload.

Run #6 artifact: [arm32-gate1-proof](https://github.com/bravenhiroshi/godhand-android-port/actions/runs/50856764631/artifacts/17462420998).

A subsequent run against the latest test-shim cleanup and unresolved-atomic-symbol check was started separately; its completion is not required to interpret run #6's successful proof, but its result should be checked before extending the harness.

## 11. Change boundary

Changes for this gate are isolated under `tests/arm32/`, `.github/workflows/arm32-gate1.yml`, and this report. No production C/C++ source, generated game code, Gradle configuration, production CMake configuration, ISO, BIOS, or game data was modified. The `master` branch was not targeted.

## 12. Final decision

**GATE 1 NOT PASS.**

Passed evidence:
- Official NDK r28.2.13676358 configured an Android `armeabi-v7a` toolchain.
- Selected original runtime and generated VU1 translation units compiled.
- The isolated SIMD probe compiled and linked.
- The 64-bit atomic static assertions, compile, link, and symbol inspection passed for the tested configuration.
- The candidate FPSCR path emitted ARM VFP `vmrs` / `vmsr` instructions.
- `llvm-readelf` confirmed ELF32 ARM.

Reasons it remains NOT PASS:
- FPSCR behavior has not been executed and validated on ARM32 hardware.
- Full SIMD intrinsic coverage is not established.
- Full runtime/PCSX2/GLES dependency graph is not built or linked for ARM32.
- ARM64 prebuilt libraries, Vulkan, VIXL/software-renderer dependency closure, and Gradle packaging remain unresolved.
- No device-level runtime proof exists.

Do not begin full porting or claim a working ARM32 God Hand build based on this proof alone.
