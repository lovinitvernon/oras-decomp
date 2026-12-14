#ifndef DLLFIELD_UNK_FIELDCLEANUP24_H
#define DLLFIELD_UNK_FIELDCLEANUP24_H

#include "types.h"

// The classes, virtual slots and field names are guesses; only the offsets and slot 4 (+0x10) are the game's.
struct Unk_FieldObj24 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Release(); // slot 4 (+0x10)
};

struct Unk_FieldCleanup24 {
    u8 m_pad0[0x20];
    void* m_obj20;          // +0x20
    Unk_FieldObj24* m_obj24;// +0x24
};

#endif
