#ifndef DLLFIELD_UNK_FIELDANIMCHECK_H
#define DLLFIELD_UNK_FIELDANIMCHECK_H

#include "types.h"

// The classes, fields and names are guesses; only the offsets are the game's.

struct Unk_FieldAnimState {
    u8 m_pad0[0x14];
    f32 m_frame;
    u32 m_pad18;
    f32 m_endFrame;
    u8 m_pad20[0x1B8];
    s8 m_active;

    f32 GetFrame() const { return m_active ? m_frame : 0.0f; }
    f32 GetEndFrame() const { return m_active ? m_endFrame : 0.0f; }
};

struct Unk_FieldAnimHolder {
    void* m_owner;
};

#endif
