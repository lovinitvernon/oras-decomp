#ifndef UNK_BUFSTORE_H
#define UNK_BUFSTORE_H

#include "types.h"

// The struct and field names are guesses; only the offsets +0x8 and +0x10 are the game's.
struct Unk_BufStore {
    u32 m_unk0;
    u32 m_unk4;
    u32* m_data;    // +0x08
    u32 m_unkC;
    u32 m_default;  // +0x10
};

#endif
