get_filename_component(MODULE_NAME ${CMAKE_CURRENT_SOURCE_DIR} NAME)

file(GLOB_RECURSE MODULE_SOURCES
    src/*.cpp
    main.cpp
)
file(GLOB_RECURSE MODULE_HEADERS
    include/*.h
    include/*.hpp
)

add_executable(${MODULE_NAME} ${MODULE_SOURCES} ${MODULE_HEADERS})
target_include_directories(${MODULE_NAME}
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)


# *** you can add more dirs as required or can safely remove below lines
target_link_libraries(${MODULE_NAME}
    PRIVATE
        global
        external
)
