// file: src/DllBattle/btl/client/f_DllBattle_0000DF80.cpp
#include "DllBattle/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

static Unk_BattlePokemon* Get(Unk_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

static void ClearBit(u8* bits, u32 at) {
    u8 bit;
    u8 byte = at >> 3;
    bit = at & 7;
    bits[byte] &= ~(1 << bit);
}

//! DllBattle:0x0000DF80 f_DllBattle_0000DF80 set=fpreg
extern "C" bool f_DllBattle_0000DF80(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    u8 at = args[1];
    ClearBit(pokemon->flags166, at);
    return true;
}
