#include "types.h"

void* f_DllBattle_000548C4(void* a0);
void f_DllBattle_000001B8(void* a0);

// calls f_DllBattle_000548C4 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x0009E4A0 f_DllBattle_0009E4A0
void f_DllBattle_0009E4A0(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_000548C4(a0));
}
