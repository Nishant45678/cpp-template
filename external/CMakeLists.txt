# all your third party headers only (.h\.hpp) will be going here
add_library(external INTERFACE)

target_include_directories(external
    INTERFACE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)
