#include "types.h"

void* f_DllBattle_00003B24(void* a0);
void f_DllBattle_000001B8(void* a0);

// calls f_DllBattle_00003B24 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x00003B14 f_DllBattle_00003B14
void f_DllBattle_00003B14(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_00003B24(a0));
}
