#ifndef UNK_KEYTABLE_H
#define UNK_KEYTABLE_H

#include "types.h"

// The key of the entries that 0x001688D4 looks through. The class and all names are guesses.
struct Unk_Key {
    u16 GetId() const;   // left out by the linker: src/main/inlined/KeyTable.cpp
    u8 GetKind() const;  // left out too

    u16 m_id;
    u8 m_kind;
};

#endif
