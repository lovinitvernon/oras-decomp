#ifndef UNK_VEC3STEPPER_H
#define UNK_VEC3STEPPER_H

#include "types.h"

// The classes, virtual slots and field names are guesses; only the offsets and slot 3 (+0xC) are the game's.
struct Unk_Vec3i {
    s32 x;
    s32 y;
    s32 z;
};

struct Unk_Vec3Track {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual const s32* Step(); // slot 3 (+0x0C)
};

struct Unk_Vec3Stepper {
    u8 m_pad0[0x10];
    Unk_Vec3i m_target;      // +0x10
    Unk_Vec3i m_current;     // +0x1C
    s32 m_frame;             // +0x28
    s32 m_duration;          // +0x2C
    u8 m_finished;           // +0x30
    u8 m_pad31[3];
    Unk_Vec3Track* m_trackX; // +0x34
    Unk_Vec3Track* m_trackY; // +0x38
    Unk_Vec3Track* m_trackZ; // +0x3C
};

#endif
