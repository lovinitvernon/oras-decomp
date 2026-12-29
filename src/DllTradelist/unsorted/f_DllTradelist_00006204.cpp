// file: src/main/unsorted/f_DllTradelist_00006204__DllTradelist_0x00006204.cpp
#include "types.h"
// Class names in a namespace are from the game's type information; all other names are guesses.
//! DllTradelist:0x00006204 f_DllTradelist_00006204 set=fpreg
class Unk_Pokemon {
public:
    virtual void vf0();
    virtual ~Unk_Pokemon();
};
struct Unk_Row2 { u16 unk_0; };
struct Unk_Row6 { u16 unk_0[3]; };
struct Unk_Picked {
    const void* rows;
    u32 index;
    u32 wide;
    const void* GetRow() const {
        if (wide != 0) {
            return static_cast<const Unk_Row6*>(rows) + index;
        }
        return static_cast<const Unk_Row2*>(rows) + index;
    }
};
struct Unk_Lists {
    u8 pad_0[0x10B8];
    Unk_Picked picked;
};
struct Unk_Root {
    u8 pad_0[0x10];
    void* unk_10;
    u32 unk_14;
    void* rules;
    u32 unk_1C;
    void* info;
};
struct Unk_Checker { u32 unk_0; };
struct Unk_Trade {
    u32 unk_0;
    Unk_Root* root;
    u8 pad_8[0x2728];
    Unk_Lists* lists;
    u32 unk_2734;
    Unk_Checker checker;
};
extern "C" {
extern const u32 data_DllTradelist_0000C258[];
Unk_Pokemon* f_DllTradelist_00007278(void* checker, void* a1, void* a2, u32 a3, const void* a4);
u32 f_DllTradelist_00000348(const Unk_Pokemon* pokemon);
u32 f_DllTradelist_000006D0(const Unk_Pokemon* pokemon);
bool f_DllTradelist_000006D8(const Unk_Pokemon* pokemon);
u8 f_DllTradelist_00000290(const void* info);
u32 f_DllTradelist_000006E0(const Unk_Pokemon* pokemon);
bool f_DllTradelist_000006E8(void* rules, const void* row);
u32 f_DllTradelist_000006F0(const Unk_Pokemon* pokemon, u8 slot);
bool f_DllTradelist_000006F8(u32 move);
}
static const void* GetRow(const Unk_Trade* me) {
    return me->lists->picked.GetRow();
}
static u32 CheckMoves(Unk_Pokemon* pokemon) {
    u32 result = 0;
    for (s32 i = 0; i < 4; i++) {
        if (f_DllTradelist_000006F8(f_DllTradelist_000006F0(pokemon, i))) {
            result = 0x13;
            break;
        }
    }
    return result;
}
extern "C" u32 f_DllTradelist_00006204(Unk_Trade* me) {
    u32 wide = me->lists->picked.wide;
    const void* row = GetRow(me);
    Unk_Pokemon* pokemon = f_DllTradelist_00007278(&me->checker, me->root->unk_10, me->root->rules, wide, row);
    if (f_DllTradelist_00000348(pokemon) == 0x286
        && (f_DllTradelist_000006D0(pokemon) == 1 || f_DllTradelist_000006D0(pokemon) == 2)) {
        delete pokemon;
        return 0x18;
    }
    if (f_DllTradelist_000006D8(pokemon)) {
        delete pokemon;
        return 0x18;
    }
    if ((f_DllTradelist_00000348(pokemon) == 0x17E || f_DllTradelist_00000348(pokemon) == 0x17F)
        && f_DllTradelist_000006D0(pokemon) != 0) {
        delete pokemon;
        return 0x18;
    }
    if (f_DllTradelist_00000290(me->root->info) != 0x1A && f_DllTradelist_00000290(me->root->info) != 0x1B) {
        s32 reason = f_DllTradelist_000006E0(pokemon);
        if (reason != 0) {
            delete pokemon;
            return data_DllTradelist_0000C258[reason - 1];
        }
    }
    if (wide != 0) {
        delete pokemon;
        return 0;
    }
    if (!f_DllTradelist_000006E8(me->root->rules, row)) {
        delete pokemon;
        return 0x17;
    }
    u32 result = CheckMoves(pokemon);
    delete pokemon;
    return result;
}
