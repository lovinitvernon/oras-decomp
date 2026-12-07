#ifndef DLLCONTEST_STRUCTORS_H
#define DLLCONTEST_STRUCTORS_H

#include "types.h"
#include "Unk_DestructibleMember.h"

// Unknown classes, named by their primary vtable in this program
// (scripts/battle_vtables.py). Slots 0 and 1 are the complete and deleting
// destructors where the class has a virtual destructor; other slots' names
// and signatures are unknown.

struct Unk_DllContestVtable_000150B0 {
    virtual ~Unk_DllContestVtable_000150B0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_DestructibleMember m_member;
};

#endif
