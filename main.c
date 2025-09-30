#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <assert.h>

#include "lua.h"
#include "luacode.h"
#include "lualib.h"

int main()
{
    printf("Luau C Test\n");

    const char* version_code = "return _VERSION\n";

    lua_State* L = luaL_newstate();
    luaL_openlibs(L);

    size_t bytecodeSize = 0;
    char* bytecode = luau_compile(version_code, strlen(version_code), NULL, &bytecodeSize);
    assert(bytecode != NULL);

    int result = luau_load(L, "version_code", bytecode, bytecodeSize, 0);
    assert(result == 0);
    free(bytecode);

    int status = lua_pcall(L, 0, 1, 0);
    assert(status == 0);

    printf("lua version: %s\n", lua_tolstring(L, -1, NULL));

    lua_close(L);

    return 0;
}
