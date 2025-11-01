# *** you can add more top level dirs like this eg. for sqlite3,network or you can safely remove if there is no need 
get_filename_component(MODULE_NAME ${CMAKE_CURRENT_SOURCE_DIR} NAME)

file(GLOB_RECURSE MODULE_SOURCES
    src/*.cpp
)
file(GLOB_RECURSE MODULE_HEADERS
    include/*.h
    include/*.hpp
)

add_library(${MODULE_NAME} STATIC ${MODULE_SOURCES} ${MODULE_HEADERS})
target_include_directories(${MODULE_NAME}
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)