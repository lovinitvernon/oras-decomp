// file: src/DllBattle/btl/pokemon/f_DllBattle_000D20CC.cpp
#include "types.h"

// Guesses: names and types; only the offsets are the game's (four 14-byte entries from +0x11C).
struct Unk_D20CC_Entry {
    u16 id;
    u8 pad_2[0xC];
};

struct Unk_D20CC_Part {
    u8 pad_0[0x1C];
    Unk_D20CC_Entry entries[4];
};

struct Unk_D20CC {
    u8 pad_0[0x100];
    Unk_D20CC_Part part;
};

// whether one of the four entries has this id
//! DllBattle:0x000D20CC f_DllBattle_000D20CC
extern "C" bool f_DllBattle_000D20CC(const Unk_D20CC* me, u16 id) {
    const Unk_D20CC_Part* part = &me->part;
    return part->entries[0].id == id || part->entries[1].id == id || part->entries[2].id == id ||
           part->entries[3].id == id;
}
