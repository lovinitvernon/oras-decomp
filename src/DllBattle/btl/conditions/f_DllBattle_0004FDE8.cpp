// file: src/DllBattle/btl/conditions/f_DllBattle_0004FDE8.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
// a packed id: a kind in the low three bits, a six-bit index, then a sixteen-bit value
struct Unk_PackedId {
    u32 kind : 3;
    u32 index : 6;
    u32 value : 16;
    u32 rest : 7;
};

//! DllBattle:0x0004FDE8 f_DllBattle_0004FDE8
Unk_PackedId f_DllBattle_0004FDE8(u32 index, u16 value) {
    Unk_PackedId id = {0};
    id.index = index;
    id.kind = 2;
    id.value = value;
    return id;
}
