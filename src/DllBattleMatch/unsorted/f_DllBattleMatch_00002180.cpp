#include "types.h"

void* f_DllBattleMatch_00002190(void* a0);
void f_DllBattleMatch_0000019C(void* a0);

// calls f_DllBattleMatch_00002190 and forwards its return value to f_DllBattleMatch_0000019C
//! DllBattleMatch:0x00002180 f_DllBattleMatch_00002180
void f_DllBattleMatch_00002180(void* a0) {
    f_DllBattleMatch_0000019C(f_DllBattleMatch_00002190(a0));
}
