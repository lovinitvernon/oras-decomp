// file: src/main/unsorted/bt_D13E4.cpp
#include "types.h"

extern "C" u32 sub_0007969C(u32 a0);
extern "C" u32 sub_00078E88(u32 a0, u32 a1);

//! DllBattle:0x000D13E4 sub_000D13E4
u32 sub_000D13E4(u32 a0) {
    u32 v = sub_0007969C(a0);
    if (v == 10) {
        return 0xff;
    }
    return sub_00078E88(a0, v);
}
