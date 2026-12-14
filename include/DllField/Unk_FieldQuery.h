#ifndef DLLFIELD_UNK_FIELDQUERY_H
#define DLLFIELD_UNK_FIELDQUERY_H

#include "types.h"

// The structs and field names are guesses; only the offsets are the game's.
struct Unk_FieldSubC {
    u8 m_pad0[0x1C];
    void* m_sub1C; // +0x1C
};

struct Unk_FieldRoot {
    u8 m_pad0[0xC];
    Unk_FieldSubC* m_subC; // +0x0C
};

struct Unk_FieldSub20 {
    void* m_mgr0;  // +0x00
    u8 m_pad4[0x18];
    u32 m_unk1C;   // +0x1C
    void* m_obj20; // +0x20
};

#endif
