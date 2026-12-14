#include "types.h"

void* f_DllBattle_0005526C(void* a0);
void f_DllBattle_000001B8(void* a0);

// calls f_DllBattle_0005526C and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x0009D20C f_DllBattle_0009D20C
void f_DllBattle_0009D20C(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_0005526C(a0));
}
