cmake_minimum_required(VERSION 3.22.1)
project(GodHandArm32Gate1 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT ANDROID OR NOT ANDROID_ABI STREQUAL "armeabi-v7a")
    message(FATAL_ERROR "Configure this isolated proof with Android NDK and ANDROID_ABI=armeabi-v7a.")
endif()
if(NOT SIMDE_INCLUDE_DIR OR NOT EXISTS "${SIMDE_INCLUDE_DIR}/simde/x86/sse2.h")
    message(FATAL_ERROR "SIMDE_INCLUDE_DIR must point to the pinned SIMDe checkout.")
endif()

set(GODHAND_CPP "${CMAKE_CURRENT_LIST_DIR}/../../app/src/main/cpp")
set(GODHAND_RUNTIME "${GODHAND_CPP}/runtime/ps2xRuntime")

set(GODHAND_INCLUDE_DIRS
    "${CMAKE_CURRENT_LIST_DIR}/include"
    "${GODHAND_CPP}"
    "${GODHAND_CPP}/src"
    "${GODHAND_CPP}/generated"
    "${GODHAND_CPP}/generated_modules"
    "${GODHAND_RUNTIME}/include"
    "${GODHAND_RUNTIME}/src/lib"
    "${GODHAND_RUNTIME}/src/lib/vu"
    "${GODHAND_CPP}/runtime/ps2xIOP/include"
    "${GODHAND_CPP}/thirdparty"
    "${GODHAND_CPP}/thirdparty/pcsx2-gs-android"
    "${GODHAND_CPP}/thirdparty/pcsx2-gs-android/include"
    "${GODHAND_CPP}/thirdparty/pcsx2-gs-android/compat"
    "${GODHAND_CPP}/thirdparty/pcsx2-gs-android/pcsx2"
    "${GODHAND_CPP}/thirdparty/pcsx2-gs-android/pcsx2/3rdparty/fmt/include"
    "${SIMDE_INCLUDE_DIR}"
)

# Compile original production translation units as object files. They are not
# linked into the tiny probe because their complete dependency graph is outside
# this gate's isolated scope.
add_library(arm32_project_runtime_objects OBJECT
    "${GODHAND_RUNTIME}/src/lib/ps2_memory.cpp"
    "${GODHAND_RUNTIME}/src/lib/vu/ps2_vu1_core.cpp"
    "${GODHAND_CPP}/generated/vu1/vu1_2cfd7f04d22a4c7f_0.cpp"
)
target_include_directories(arm32_project_runtime_objects PRIVATE ${GODHAND_INCLUDE_DIRS})
target_compile_definitions(arm32_project_runtime_objects PRIVATE USE_SSE2NEON=1)
target_compile_options(arm32_project_runtime_objects PRIVATE
    -mfpu=neon
    -O0
    -fno-fast-math
    -ffp-contract=off
    -include "${CMAKE_CURRENT_LIST_DIR}/simd_arm32_compat.h"
)

add_executable(arm32_gate1_probe atomic_fpscr_probe.cpp)
target_include_directories(arm32_gate1_probe PRIVATE ${GODHAND_INCLUDE_DIRS})
target_compile_definitions(arm32_gate1_probe PRIVATE USE_SSE2NEON=1)
target_compile_options(arm32_gate1_probe PRIVATE
    -mfpu=neon
    -O0
    -fno-fast-math
    -ffp-contract=off
    -include "${CMAKE_CURRENT_LIST_DIR}/simd_arm32_compat.h"
)
target_link_options(arm32_gate1_probe PRIVATE -Wl,--no-undefined)
