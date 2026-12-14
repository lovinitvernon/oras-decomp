#ifndef DLLSEQUENCE_UNK_SEQOBJ_H
#define DLLSEQUENCE_UNK_SEQOBJ_H

#include "types.h"

// The struct and field names are guesses; only the offsets +0x2C, +0x30, +0x34 are the game's.
struct Unk_SeqObj {
    u8 m_pad0[0x2C];
    u32 m_field2C;
    u32 m_field30;
    u32 m_field34;
};

#endif
