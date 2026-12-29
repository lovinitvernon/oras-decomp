// file: src/DllBattle/btl/app/TargetSelect3vs3/f_DllBattle_000D324C.cpp
#include "types.h"
struct Unk_Slot_D324C {
    u8 key;
    u8 unk_1[0xF];
};
struct Unk_Row_D324C {
    u8 unk_0;
    u8 values[0x167];
};
struct Unk_Block_D324C {
    Unk_Row_D324C rows[15];
};
struct Unk_Owner_D324C {
    u8 unk_0[0xD6];
    u8 block;
    u8 row;
    u8 unk_D8[0x18];
    void* unk_F0;
};
extern "C" {
extern const Unk_Slot_D324C data_DllBattle_000DA270[];
extern const u8 data_DllBattle_000022B0[][15][0x168];
u32 f_DllBattle_00001D68(void*);
}
static u8 FindSlot(const Unk_Slot_D324C* slots, u8 key) {
    for (u32 i = 0; i < 6; i++) {
        if (slots[i].key == key) {
            return i;
        }
    }
    return 8;
}
static u8 Checked(u8 at) {
    if (at < 6) {
        return at;
    }
    return 8;
}
static u8 Value(const Unk_Owner_D324C* me, u8 at) {
    return data_DllBattle_000022B0[me->block][me->row][at + 1];
}
static bool Matches(const Unk_Owner_D324C* me, u8 at) {
    if (at < 7) {
        u8 now = f_DllBattle_00001D68(me->unk_F0);
        return Value(me, at) == now;
    }
    return false;
}
//! DllBattle:0x000D324C f_DllBattle_000D324C set=fpreg
extern "C" bool f_DllBattle_000D324C(Unk_Owner_D324C* me, u8 key) {
    u8 at = Checked(FindSlot(data_DllBattle_000DA270, key));
    return Matches(me, at);
}
