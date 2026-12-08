#include "types.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

struct Unk_000071A4_00000E7C {
    bool f_DllBattlePartySelect_00000E7C(u32, const void* p);
};

// Twin of DllField:0x000071A4 (16 bytes); class/field names are guesses.
//! DllBattlePartySelect:0x00000E7C f_DllBattlePartySelect_00000E7C
bool Unk_000071A4_00000E7C::f_DllBattlePartySelect_00000E7C(u32, const void* p) {
    if (p != 0) return false;
    return true;
}

struct Unk_000071A4_00001684 {
    bool f_DllBattlePartySelect_00001684(u32, const void* p);
};

// Twin of DllField:0x000071A4 (16 bytes); class/field names are guesses.
//! DllBattlePartySelect:0x00001684 f_DllBattlePartySelect_00001684
bool Unk_000071A4_00001684::f_DllBattlePartySelect_00001684(u32, const void* p) {
    if (p != 0) return false;
    return true;
}
