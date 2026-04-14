FetchContent_Declare(
    nvapi_sdk
    URL https://github.com/NVIDIA/nvapi/archive/refs/heads/main.zip
    DOWNLOAD_EXTRACT_TIMESTAMP true
)
FetchContent_MakeAvailable(nvapi_sdk)

# Create an imported target for the NVAPI static library.
add_library(nvapi STATIC IMPORTED GLOBAL)
set_target_properties(nvapi PROPERTIES
    IMPORTED_LOCATION "${nvapi_sdk_SOURCE_DIR}/amd64/nvapi64.lib"
    INTERFACE_INCLUDE_DIRECTORIES "${nvapi_sdk_SOURCE_DIR}"
)

