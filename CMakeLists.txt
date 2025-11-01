cmake_minimum_required(VERSION 3.10.0)
project(edr_xdr VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/lib)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/lib)

file(MAKE_DIRECTORY ${CMAKE_RUNTIME_OUTPUT_DIRECTORY})
file(MAKE_DIRECTORY ${CMAKE_LIBRARY_OUTPUT_DIRECTORY})

file(GLOB TOP_LEVEL_DIRS RELATIVE ${CMAKE_SOURCE_DIR} ${CMAKE_SOURCE_DIR}/*)

foreach(dir ${TOP_LEVEL_DIRS})
    set(DIR_PATH ${CMAKE_SOURCE_DIR}/${dir})
    set(DIR_CMAKE ${DIR_PATH}/CMakeLists.txt)

    if (dir STREQUAL "build" OR dir STREQUAL "bin" OR dir STREQUAL "lib" OR dir STREQUAL "config")
        message(STATUS "Skipping ${dir} (ignored folder)")
        continue()
    endif()

    if (IS_DIRECTORY ${DIR_PATH} AND EXISTS ${DIR_CMAKE})
        message(STATUS "Adding directory: ${dir}")
        add_subdirectory(${DIR_PATH})
    else()
        message(STATUS "Skipping ${dir} (no CMakeLists.txt found)")
    endif()
endforeach()



file(GLOB MODULES RELATIVE ${CMAKE_SOURCE_DIR}/modules ${CMAKE_SOURCE_DIR}/modules/*)

foreach(module ${MODULES})
    set(MODULE_PATH ${CMAKE_SOURCE_DIR}/modules/${module})
    set(MODULE_CMAKE ${MODULE_PATH}/CMakeLists.txt)

    if (IS_DIRECTORY ${MODULE_PATH} AND EXISTS ${MODULE_CMAKE})
        message(STATUS "Adding module: ${module}")
        add_subdirectory(${MODULE_PATH})
    else()
        message(STATUS "Skipping ${module} (no CMakeLists.txt found)")
    endif()
endforeach()
