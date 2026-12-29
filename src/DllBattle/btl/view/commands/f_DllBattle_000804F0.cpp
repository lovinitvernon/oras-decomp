// file: src/DllBattle/btl/view/commands/f_DllBattle_000804F0.cpp
#include "types.h"

// A scene command: reads one flag from the command stream and passes it on (guess).
extern "C" {
void f_DllBattle_00000578(void*, u32*, u32);
void f_DllBattle_00039DF4(void*, bool);
}

//! DllBattle:0x000804F0 f_DllBattle_000804F0 set=fpreg
extern "C" void f_DllBattle_000804F0(void* reader, void* room) {
    u32 value;
    f_DllBattle_00000578(reader, &value, 1);
    f_DllBattle_00039DF4(room, value != 0);
}
