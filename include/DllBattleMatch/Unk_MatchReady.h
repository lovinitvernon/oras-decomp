#ifndef DLLBATTLEMATCH_UNK_MATCHREADY_H
#define DLLBATTLEMATCH_UNK_MATCHREADY_H

#include "types.h"

// The struct and field names are guesses; only the offsets +0x5C, +0x7C, +0x80 are the game's.
struct Unk_BattleMatchReady {
    u8 m_pad0[0x5C];
    void* m_checker; // +0x5C
    u8 m_pad60[0x1C];
    u32 m_param0;    // +0x7C
    u32 m_param1;    // +0x80
};

#endif
