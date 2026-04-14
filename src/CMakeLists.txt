add_library(nvcpl
    nvcpl.cpp
	result.cpp
    # parser.cpp
    # profile.cpp
    # driver.cpp
)
target_link_libraries(nvcpl 
    PRIVATE 
    nlohmann_json::nlohmann_json
    # nvapi
    # gdi32
)

# Public headers: consumers get include/nvcpl/mylib.h via #include <nvcpl/mylib.h>
target_include_directories(nvcpl
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)

# Install library binary
install(TARGETS nvcpl
    EXPORT nvcplTargets
    LIBRARY DESTINATION lib
    ARCHIVE DESTINATION lib
    RUNTIME DESTINATION bin
)

# Install public headers
install(
    DIRECTORY ${CMAKE_SOURCE_DIR}/include/nvcpl
    DESTINATION include
)
