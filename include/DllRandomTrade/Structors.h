#ifndef DLLRANDOMTRADE_STRUCTORS_H
#define DLLRANDOMTRADE_STRUCTORS_H

#include "types.h"
#include "Unk_DestructibleMember.h"

// Unknown classes, named by their primary vtable in this program
// (scripts/battle_vtables.py). Slots 0 and 1 are the complete and deleting
// destructors where the class has a virtual destructor; other slots' names
// and signatures are unknown.

struct Unk_DllRandomTrade_vtable_000054CC {
    virtual ~Unk_DllRandomTrade_vtable_000054CC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_DestructibleMember m_member;
};

#endif
