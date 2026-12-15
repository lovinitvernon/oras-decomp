#include "types.h"

// Poll/release DllBattle .bss+0x7AFC state
extern u32 f_DllBattle_000019F0(void* ptr, u32 arg);

struct Unk_BattleBss7AFC {
    void* ptr_00;
    u8 pad_04[0x0F];
    u8 flag_13;
    u8 pad_14[0x08];
    u32 field_1c;
};

static Unk_BattleBss7AFC s_state; // guess: DllBattle .bss+0x7AFC

//! DllBattle:0x00072C28 f_DllBattle_00072C28
u32 f_DllBattle_00072C28(u32 arg) {
    if (s_state.ptr_00 == 0) {
        return 1;
    }
    if (s_state.flag_13 != 0) {
        if (f_DllBattle_000019F0(s_state.ptr_00, arg) != 0) {
            s_state.field_1c = 0;
            s_state.flag_13 = 0;
            return 1;
        }
    }
    return 0;
}
