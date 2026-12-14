#ifndef DLLFIELD_UNK_FIELDCLEANUP3_H
#define DLLFIELD_UNK_FIELDCLEANUP3_H

#include "types.h"

// The classes and field names are guesses; only the offsets +0x2C, +0x30, +0x34 are the game's.
struct Unk_FieldDeletable {
    virtual ~Unk_FieldDeletable();
};

struct Unk_FieldCleanup3 {
    u8 m_pad0[0x2C];
    Unk_FieldDeletable* m_obj2C; // +0x2C
    Unk_FieldDeletable* m_obj30; // +0x30
    void* m_buf34;               // +0x34
};

#endif
