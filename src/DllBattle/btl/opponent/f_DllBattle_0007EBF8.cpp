// file: src/DllBattle/btl/opponent/f_DllBattle_0007EBF8.cpp
#include "types.h"
extern "C" u32 f_DllBattle_00000490(u32);
//! DllBattle:0x0007EBF8 f_DllBattle_0007EBF8
extern "C" u32 f_DllBattle_0007EBF8(void* me, const u32* args) {
    return f_DllBattle_00000490(0x100) < args[0];
}
