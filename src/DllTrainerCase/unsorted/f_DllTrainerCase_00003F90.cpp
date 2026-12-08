#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00003F90_Part { u32 unk_0; };

class Unk_00003F90 {
    u8 unk_0[0x10];
    Unk_00003F90_Part m_part;
public:
    Unk_00003F90_Part* f_DllTrainerCase_00003F90();
};

// the address of a member at +0x10
//! DllTrainerCase:0x00003F90 f_DllTrainerCase_00003F90
Unk_00003F90_Part* Unk_00003F90::f_DllTrainerCase_00003F90() { return &m_part; }
