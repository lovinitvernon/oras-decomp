#include "types.h"

void* f_DllBattle_000575CC(void* a0);
void f_DllBattle_000001B8(void* a0);

// calls f_DllBattle_000575CC and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x00095DE0 f_DllBattle_00095DE0
void f_DllBattle_00095DE0(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_000575CC(a0));
}
