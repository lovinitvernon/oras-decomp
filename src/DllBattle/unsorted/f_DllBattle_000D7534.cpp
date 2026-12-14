#include "types.h"

void* f_DllBattle_0005A7A0(void* a0);
void f_DllBattle_000001B8(void* a0);

// calls f_DllBattle_0005A7A0 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x000D7534 f_DllBattle_000D7534
void f_DllBattle_000D7534(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_0005A7A0(a0));
}
