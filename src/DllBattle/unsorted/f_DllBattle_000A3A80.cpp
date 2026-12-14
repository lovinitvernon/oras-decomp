#include "types.h"

void* f_DllBattle_000A3A90(void* a0);
void f_DllBattle_000001B8(void* a0);

// calls f_DllBattle_000A3A90 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x000A3A80 f_DllBattle_000A3A80
void f_DllBattle_000A3A80(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_000A3A90(a0));
}
