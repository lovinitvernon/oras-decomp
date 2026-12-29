// file: src/DllBattle/btl/app/TargetSelect1vs5/f_DllBattle_000D2FF0.cpp
#include "types.h"
struct Unk_Slot_D2FF0 {
    u8 key;
    u8 unk_1[0xF];
};
struct Unk_Row_D2FF0 {
    u8 unk_0;
    u8 values[0x127];
};
struct Unk_Owner_D2FF0 {
    u8 unk_0[0xD7];
    u8 row;
    u8 unk_D8[0x18];
    void* unk_F0;
};
extern "C" {
extern const Unk_Slot_D2FF0 data_DllBattle_000DA3A4[];
extern const Unk_Row_D2FF0 data_DllBattle_000061F8[];
u32 f_DllBattle_00001D68(void*);
}
static u8 FindSlot(u8 key) {
    for (u32 i = 0; i < 6; i++) {
        if (data_DllBattle_000DA3A4[i].key == key) {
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
static bool Has(u8 at, u8 row, u8 now) {
    return data_DllBattle_000061F8[row].values[at] == now;
}
static bool Matches(const Unk_Owner_D2FF0* me, u8 at) {
    if (at < 7) {
        u8 now = f_DllBattle_00001D68(me->unk_F0);
        return Has(at, me->row, now);
    }
    return false;
}
//! DllBattle:0x000D2FF0 f_DllBattle_000D2FF0 set=fpreg
extern "C" bool f_DllBattle_000D2FF0(Unk_Owner_D2FF0* me, u8 key) {
    return Matches(me, Checked(FindSlot(key)));
}
