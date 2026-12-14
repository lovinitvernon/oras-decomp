#include "types.h"

void* f_DllBattle_000022F8(void* a0);
void f_DllBattle_000001B8(void* a0);

// calls f_DllBattle_000022F8 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x000022E8 f_DllBattle_000022E8
void f_DllBattle_000022E8(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_000022F8(a0));
}
