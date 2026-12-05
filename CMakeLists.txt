cmake_minimum_required(VERSION 3.10.0)
project(simplevideoplayer VERSION 0.1.0 LANGUAGES C CXX)

set(BUILD_SHARED_LIBS OFF)

include(FetchContent)
FetchContent_Declare(
  SDL3
  GIT_REPOSITORY https://github.com/libsdl-org/SDL.git
  GIT_TAG        release-3.4.22
  GIT_SHALLOW    1
)
FetchContent_MakeAvailable(SDL3)

add_executable(
  simplevideoplayer
  main.cpp)

target_link_libraries(
  simplevideoplayer
  PRIVATE
  SDL3::SDL3-static)
