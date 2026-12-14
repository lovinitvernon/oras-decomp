#include "types.h"

void* f_DllBattle_00057B54(void* a0);
void f_DllBattle_000001B8(void* a0);

// calls f_DllBattle_00057B54 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x000A51B0 f_DllBattle_000A51B0
void f_DllBattle_000A51B0(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_00057B54(a0));
}
