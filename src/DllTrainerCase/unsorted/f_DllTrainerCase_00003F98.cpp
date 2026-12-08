#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00003F98_Part { u32 unk_0; };

class Unk_00003F98 {
    u8 unk_0[0x4];
    Unk_00003F98_Part m_part;
public:
    Unk_00003F98_Part* f_DllTrainerCase_00003F98();
};

// the address of a member at +0x4
//! DllTrainerCase:0x00003F98 f_DllTrainerCase_00003F98
Unk_00003F98_Part* Unk_00003F98::f_DllTrainerCase_00003F98() { return &m_part; }
