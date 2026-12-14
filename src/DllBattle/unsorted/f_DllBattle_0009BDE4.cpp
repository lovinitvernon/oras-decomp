#include "types.h"

void* f_DllBattle_00055740(void* a0);
void f_DllBattle_000001B8(void* a0);

// calls f_DllBattle_00055740 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x0009BDE4 f_DllBattle_0009BDE4
void f_DllBattle_0009BDE4(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_00055740(a0));
}
