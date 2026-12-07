#ifndef DLLBATTLE_SMALLDERIVED_H
#define DLLBATTLE_SMALLDERIVED_H

#include "DllBattle/Unk_DllBattle_vtable_000E623C.h"

// Unknown derived identities; their cleanup shares the base's +0x14 allocation.
struct Unk_DllBattle_vtable_000E4DE8 : Unk_DllBattle_vtable_000E623C {
    virtual ~Unk_DllBattle_vtable_000E4DE8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 unk_20[8];
    u32 m_value28;
    Unk_DllBattle_vtable_000E4DE8(u32 value);
};

struct Unk_DllBattle_vtable_000E4E74 : Unk_DllBattle_vtable_000E623C {
    virtual ~Unk_DllBattle_vtable_000E4E74();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_DllBattle_vtable_000E4E74();
};

struct Unk_DllBattle_vtable_000E55D0 : Unk_DllBattle_vtable_000E623C {
    virtual ~Unk_DllBattle_vtable_000E55D0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 unk_20[0x18];
    u32 m_a;
    u32 m_b;
    u32 m_c;
    u32 m_d;
    Unk_DllBattle_vtable_000E55D0();
};

#endif
