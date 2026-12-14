#ifndef UNK_ALLOCHEADER_H
#define UNK_ALLOCHEADER_H

#include "types.h"

// The struct and field names are guesses; only the 8-byte header layout is the game's.
struct Unk_AllocHeader {
    void (*m_free)(Unk_AllocHeader*);
    u32 m_unk4;
};

#endif
