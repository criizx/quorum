cmake_minimum_required(VERSION 4.2)
project(quorum)

set(CMAKE_CXX_STANDARD 20)

find_package(spdlog CONFIG REQUIRED)

add_executable(quorum
        main.cpp
        node/src/dataStore.cpp
        node/include/dataStore.h
        node/main.cpp
        logger/src/logger.cpp
        logger/include/logger.h
        node/src/WAL.cpp
        node/include/WAL.h
)

target_include_directories(quorum PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/logger/include
        ${CMAKE_CURRENT_SOURCE_DIR}/node/include
)

target_link_libraries(quorum PRIVATE spdlog::spdlog)