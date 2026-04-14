add_executable(nvcpl-cli main.cpp)
target_link_libraries(nvcpl-cli PRIVATE nvcpl)

install(TARGETS nvcpl-cli RUNTIME DESTINATION bin)

add_custom_command(TARGET nvcpl-cli POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy
        ${CMAKE_SOURCE_DIR}/res/config.json
        $<TARGET_FILE_DIR:nvcpl-cli>/config.json
    COMMENT "Copying config.json to output directory"
)
