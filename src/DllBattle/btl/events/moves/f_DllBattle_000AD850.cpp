// file: src/DllBattle/btl/events/moves/f_DllBattle_000AD850.cpp
#include "types.h"

// Whether a number is in either of two lists (what the numbers are is unknown).
extern "C" {
extern const u16 data_DllBattle_000DC6B0[];
extern const u16 data_DllBattle_000DC6CC[];
}
bool f_DllBattle_00076270(u16 value, const u16* table, u32 count);

//! DllBattle:0x000AD850 f_DllBattle_000AD850
bool f_DllBattle_000AD850(u16 value) {
    if (f_DllBattle_00076270(value, data_DllBattle_000DC6B0, 0xE)) {
        return true;
    }
    return f_DllBattle_00076270(value, data_DllBattle_000DC6CC, 0xC);
}
