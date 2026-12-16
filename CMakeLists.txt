cmake_minimum_required(VERSION 3.14)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(DEV_MODE "Enable development mode")
option(PROD "Stable release")

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/lib")
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/lib")

project(live-server LANGUAGES CXX)

find_package(efsw CONFIG REQUIRED)

add_executable(live-server
  src/main.cpp
  # src/utils.h
)

target_link_libraries(live-server PRIVATE efsw::efsw)

if(DEV_MODE)
  target_compile_definitions(live-server PRIVATE DEV_MODE=1)
  set_target_properties(live-server PROPERTIES OUTPUT_NAME "live-server-dev")
endif()
