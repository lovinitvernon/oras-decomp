#include "types.h"

void* f_DllBattle_00000DE0(void* a0);
void f_DllBattle_000001B8(void* a0);

// calls f_DllBattle_00000DE0 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x000371EC f_DllBattle_000371EC
void f_DllBattle_000371EC(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_00000DE0(a0));
}
