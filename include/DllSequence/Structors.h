#ifndef DLLSEQUENCE_STRUCTORS_H
#define DLLSEQUENCE_STRUCTORS_H

#include "types.h"
#include "Unk_DestructibleMember.h"

// Unknown classes, named by their primary vtable in this program
// (scripts/battle_vtables.py). Slots 0 and 1 are the complete and deleting
// destructors where the class has a virtual destructor; other slots' names
// and signatures are unknown.

struct Unk_DllSequence_vtable_00019398 {
    virtual ~Unk_DllSequence_vtable_00019398();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    Unk_DestructibleMember m_member;
};

#endif
