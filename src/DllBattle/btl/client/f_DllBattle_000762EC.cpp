// file: src/DllBattle/btl/client/f_DllBattle_000762EC.cpp
#include "DllBattle/BattleFlow.h"

// Whether a target has the item a kind of move asks for (guesses).
extern "C" u8 f_DllBattle_0007A770(u32 pokemon);

struct Unk_KindItems {
    u8 kind;
    u8 unk_1;
    u16 items[4];
};

struct Unk_Asker {
    u8 unk_0[0x90];
    u8 side;
};

extern "C" {
extern const s8 data_DllBattle_00007AA2[];
extern const Unk_KindItems data_DllBattle_000DBE48[];
}

static s8 IsKnown(u8 pokemon) {
    if (pokemon < 0x18) {
        return data_DllBattle_00007AA2[pokemon];
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

static bool Has(const Unk_KindItems* rows, u32 i, u32 kind, u32 item) {
    if (rows[i].kind == kind) {
        for (u32 j = 0; j < 4; j++) {
            if (rows[i].items[j] == 0) {
                return false;
            }
            if (rows[i].items[j] == item) {
                return true;
            }
        }
    }
    return false;
}

static bool Suits(u32 kind, u16 item) {
    for (u32 i = 0; i < 5; i++) {
        if (Has(data_DllBattle_000DBE48, i, kind, item)) {
            return true;
        }
    }
    return false;
}

//! DllBattle:0x000762EC f_DllBattle_000762EC
extern "C" bool f_DllBattle_000762EC(Unk_Asker* me, u32 kind, BattlePokemon* target) {
    u8 item = f_DllBattle_0007A934(target, VALUE_WORKING_ABILITY);
    u8 side = f_DllBattle_0007A770(target->Id());
    if (me->side != side && ((side + 2) & 3) != me->side) {
        if (IsKnown(target->Id()) == 0) {
            item = 0;
        }
    }
    return Suits(kind, item);
}
