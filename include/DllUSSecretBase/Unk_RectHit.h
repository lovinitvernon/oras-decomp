#ifndef DLLUSSECRETBASE_UNK_RECTHIT_H
#define DLLUSSECRETBASE_UNK_RECTHIT_H

#include "types.h"

// The struct and field names are guesses; only the offsets are the game's.
struct Unk_RectHit {
    u32 m_unk0;
    u16 m_id;   // +0x04
    u8 m_pad6[0x34];
    u16 m_x;    // +0x3A
    u16 m_y;    // +0x3C
    u16 m_w;    // +0x3E
    u16 m_h;    // +0x40
};

#endif
