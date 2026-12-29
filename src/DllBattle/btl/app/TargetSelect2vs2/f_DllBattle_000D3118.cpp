// file: src/DllBattle/btl/app/TargetSelect2vs2/f_DllBattle_000D3118.cpp
#include "types.h"
struct Unk_Row_D3118 {
    u8 unk_0;
    u8 values[0x127];
};
struct Unk_Block_D3118 {
    Unk_Row_D3118 rows[15];
};
struct Unk_Owner_D3118 {
    u8 unk_0[0xD6];
    u8 block;
    u8 row;
    u8 unk_D8[0x18];
    void* unk_F0;
};
extern "C" {
extern const Unk_Block_D3118 data_DllBattle_00000000[];
u32 f_DllBattle_00001D68(void*);
}
static u8 SlotOf(u32 kind) {
    if (kind == 3) {
        return 0;
    }
    if (kind == 1) {
        return 1;
    }
    if (kind == 0) {
        return 2;
    }
    if (kind == 2) {
        return 3;
    }
    return 6;
}
static u8 Checked(u8 at) {
    if (at < 7) {
        return at;
    }
    return 8;
}
static const Unk_Row_D3118* RowOf(const Unk_Owner_D3118* me) {
    const Unk_Block_D3118* block = &data_DllBattle_00000000[me->block];
    return &block->rows[me->row];
}
static bool Matches(const Unk_Owner_D3118* me, u8 at) {
    if (at < 5) {
        u8 now = f_DllBattle_00001D68(me->unk_F0);
        return RowOf(me)->values[at] == now;
    }
    return false;
}
//! DllBattle:0x000D3118 f_DllBattle_000D3118
extern "C" bool f_DllBattle_000D3118(Unk_Owner_D3118* me, u32 kind) {
    u8 at = Checked(SlotOf(kind));
    return Matches(me, at);
}
