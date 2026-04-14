cmake_minimum_required(VERSION 3.20)
project(nvcpl VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# FetchContent for dependencies
include(FetchContent)
include(${CMAKE_SOURCE_DIR}/cmake/json.cmake) # `nlohmann_json`: JSON parsing
include(${CMAKE_SOURCE_DIR}/cmake/nvapi.cmake) # `nvapi`: NVIDIA graphics driver API

# Build options
option(NVCPL_BUILD_CLI "Build the CLI executable" ON)
option(NVCPL_BUILD_TESTS "Build tests" OFF)

add_subdirectory(src)

if(NVCPL_BUILD_CLI)
    add_subdirectory(cli)
endif()

if(NVCPL_BUILD_TESTS)
    enable_testing()
    add_subdirectory(tests)
endif()

# --- Install & export for find_package(nvcpl) ---

include(CMakePackageConfigHelpers)

write_basic_package_version_file(
    "${CMAKE_CURRENT_BINARY_DIR}/nvcplConfigVersion.cmake"
    VERSION ${PROJECT_VERSION}
    COMPATIBILITY SameMajorVersion
)

install(
    EXPORT nvcplTargets
    FILE nvcplTargets.cmake
    NAMESPACE nvcpl::
    DESTINATION lib/cmake/nvcpl
)

# Also install nlohmann_json targets so they're available to consumers
install(
    TARGETS nlohmann_json
    EXPORT nvcplTargets
    DESTINATION lib/cmake/nvcpl
)

configure_package_config_file(
    "${CMAKE_CURRENT_SOURCE_DIR}/cmake/nvcplConfig.cmake.in"
    "${CMAKE_CURRENT_BINARY_DIR}/nvcplConfig.cmake"
    INSTALL_DESTINATION lib/cmake/nvcpl
)

install(
    FILES
        "${CMAKE_CURRENT_BINARY_DIR}/nvcplConfig.cmake"
        "${CMAKE_CURRENT_BINARY_DIR}/nvcplConfigVersion.cmake"
    DESTINATION lib/cmake/nvcpl
)
