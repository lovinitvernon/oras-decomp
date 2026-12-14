#include "types.h"

void* f_DllBattle_00097364(void* a0);
void f_DllBattle_000001B8(void* a0);

// calls f_DllBattle_00097364 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x00097354 f_DllBattle_00097354
void f_DllBattle_00097354(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_00097364(a0));
}
