project('luau-c-test ',
    ['c', 'cpp'],
    meson_version : '>= 0.63'
)

cmake = import('cmake')
luau_options = cmake.subproject_options()
luau_options.add_cmake_defines({
    'LUAU_EXTERN_C': 'ON'
})
luau = cmake.subproject('luau', options: luau_options)

luau_deps = [
    luau.dependency('Luau.Ast'),
    luau.dependency('Luau.Compiler'),
    luau.dependency('Luau.VM'),
]

executable('LuauCTest',
    'main.c',
    dependencies: luau_deps
)

# Meson does not support COMPILE_LANGUAGE
#executable('LuauCxxTest',
#    'main.cpp',
#    dependencies: luau_deps
#)
