// file: src/main/unsorted/f_DllBattle_0007A934__DllBattle_0x0007A934.cpp
// One number of a pokemon in battle, chosen by its question; stat questions are scaled by the stat's stage. Names are guesses.
#include "types.h"

struct Unk_BattlePokemon {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0x2];
    u16 unk_E;
    u16 health;  // +0x10
    u8 pad_12[0x6];
    u8 unk_18;
    u8 pad_19[0x1];
    u8 unk_1A;
    u8 pad_1B[0x41];
    u32 condition;  // +0x5C
    u8 pad_60[0xA3];
    u8 unk_103;
    s8 stage1;  // +0x104
    s8 stage2;
    s8 stage3;
    s8 stage4;
    s8 stage5;
    s8 stage6;
    s8 stage7;
    u8 pad_10B[0x43];
    u16 unk_14E;
};

struct Unk_StageRate {
    u8 times;
    u8 part;
};

extern "C" {
extern const u8 data_DllBattle_000DC410[13][2];
u32 f_DllBattle_0006783C(Unk_BattlePokemon* pokemon, u32 question);
u32 f_DllBattle_0007A8BC(Unk_BattlePokemon* pokemon, u32 value);
u32 f_DllBattle_00000420(u16 value, u32 part);
void f_DllBattle_000003A8(u32, u32, u32);
}

//! DllBattle:0x0007A934 f_DllBattle_0007A934
static u32 Staged(u16 value, u8 stage) {
    if (stage < 13) {
        value *= data_DllBattle_000DC410[stage][0];
        return f_DllBattle_00000420(value, data_DllBattle_000DC410[stage][1]);
    }
    f_DllBattle_000003A8(0, 0, 0);
    return value;
}

extern "C" u32 f_DllBattle_0007A934(Unk_BattlePokemon* pokemon, u32 question) {
    question = f_DllBattle_0006783C(pokemon, question);
    switch (question) {
    case 8:
        return Staged(f_DllBattle_0007A8BC(pokemon, question), pokemon->stage1);
    case 9:
        return Staged(f_DllBattle_0007A8BC(pokemon, question), pokemon->stage2);
    case 10:
        return Staged(f_DllBattle_0007A8BC(pokemon, question), pokemon->stage3);
    case 11:
        return Staged(f_DllBattle_0007A8BC(pokemon, question), pokemon->stage4);
    case 12:
        return Staged(f_DllBattle_0007A8BC(pokemon, question), pokemon->stage5);
    case 1:
        return pokemon->stage1;
    case 2:
        return pokemon->stage2;
    case 3:
        return pokemon->stage3;
    case 4:
        return pokemon->stage4;
    case 5:
        return pokemon->stage5;
    case 6:
        return pokemon->stage6;
    case 7:
        return pokemon->stage7;
    case 15:
        return pokemon->unk_18;
    case 18:
        return pokemon->unk_103;
    case 13:
        return pokemon->health;
    case 14:
        return pokemon->unk_E;
    case 20:
        return pokemon->unk_1A;
    case 17:
        if ((pokemon->condition & 7) != 0) {
            return 0;
        }
    case 16:
        return pokemon->unk_14E;
    case 19:
        return pokemon->unk_8;
    default:
        f_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
}
