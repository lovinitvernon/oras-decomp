#include "types.h"

void* f_DllBattle_00057B54(void* a0);
void f_DllBattle_000001B8(void* a0);

// calls f_DllBattle_00057B54 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x000A0D8C f_DllBattle_000A0D8C
void f_DllBattle_000A0D8C(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_00057B54(a0));
}
