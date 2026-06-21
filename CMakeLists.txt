cmake_minimum_required(VERSION 3.31)
project(admin_vi LANGUAGES CXX C)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
include(FetchContent)

# ── argon2 ──────────────────────────────────────────────
FetchContent_Declare(
    argon2
    GIT_REPOSITORY https://github.com/P-H-C/phc-winner-argon2.git
    GIT_TAG        20190702
)
FetchContent_MakeAvailable(argon2)

# ── argon2 uses sodium's blake2b, not its own ───────────
add_library(argon2_static STATIC
    ${argon2_SOURCE_DIR}/src/argon2.c
    ${argon2_SOURCE_DIR}/src/core.c
    ${argon2_SOURCE_DIR}/src/encoding.c
    ${argon2_SOURCE_DIR}/src/ref.c
    ${argon2_SOURCE_DIR}/src/thread.c
    ${argon2_SOURCE_DIR}/src/blake2/blake2b.c
)
target_include_directories(argon2_static PUBLIC ${argon2_SOURCE_DIR}/include)
target_link_libraries(argon2_static PUBLIC)

# ── executable ──────────────────────────────────────────
add_executable(admin_vi src/main.cpp src/core/kernel.cpp src/core/sec/sec.cpp src/core/sec/random_gen.cpp)
target_compile_features(admin_vi PRIVATE cxx_std_23)
target_link_libraries(admin_vi PRIVATE argon2_static)
set_property(DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR} PROPERTY VS_STARTUP_PROJECT main)