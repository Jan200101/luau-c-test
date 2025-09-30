cmake_minimum_required(VERSION 3.10)

project(luau-c-test LANGUAGES C CXX)

include(FetchContent)
set(FETCHCONTENT_QUIET FALSE)

set(LUAU_EXTERN_C ON CACHE BOOL "")

FetchContent_Declare(
    Luau
    #GIT_REPOSITORY https://github.com/luau-lang/luau.git
    #GIT_TAG origin/master
    GIT_REPOSITORY https://github.com/Jan200101/luau.git
    GIT_TAG origin/extern-fixup
    GIT_SHALLOW TRUE
    GIT_PROGRESS TRUE
)
FetchContent_MakeAvailable(Luau)

add_executable(LuauCTest main.c)
target_link_libraries(LuauCTest PRIVATE Luau.Compiler Luau.VM)

add_executable(LuauCxxTest main.cpp)
target_link_libraries(LuauCxxTest PRIVATE Luau.Compiler Luau.VM)
