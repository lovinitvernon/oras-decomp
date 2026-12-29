// Script command: BuildMdlGetHandleByGPos
#include "types.h"

// The class, its fields and their names are guesses, but ScrCmd_ ones are the game's, like the offsets.

struct Unk_000507C0_Pair {
    u32 m_high;
    u32 m_low;
};

struct Unk_000507C0_Item {
    u8 unk_0[0x4];
    Unk_000507C0_Pair m_pair;
};
struct Unk_000507C0 {
    u32 ScrCmd_BuildMdlGetHandleByGPos(const Unk_000507C0_Item* item);
};

// the two words at +4 and +8 of the object it is given, joined as high and low half (it does not read its own)
//! DllField:0x000507C0 ScrCmd_BuildMdlGetHandleByGPos
u32 Unk_000507C0::ScrCmd_BuildMdlGetHandleByGPos(const Unk_000507C0_Item* item) {
    Unk_000507C0_Pair pair = item->m_pair;
    return (pair.m_high << 16) + pair.m_low;
}
