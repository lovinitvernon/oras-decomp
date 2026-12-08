#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0045C908_Part { u32 unk_0; };

class Unk_0045C908 {
    u8 unk_0[0x8];
    Unk_0045C908_Part m_part;
public:
    Unk_0045C908_Part* sub_0045C908();
};

// the address of a member at +0x8
//! code.bin:0x0045C908 sub_0045C908
Unk_0045C908_Part* Unk_0045C908::sub_0045C908() { return &m_part; }
