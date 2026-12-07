#ifndef DLLSANGOSTAFFROLL_STRUCTORS_H
#define DLLSANGOSTAFFROLL_STRUCTORS_H

#include "types.h"
#include "Unk_DestructibleMember.h"

// Unknown classes, named by their primary vtable in this program
// (scripts/battle_vtables.py). Slots 0 and 1 are the complete and deleting
// destructors where the class has a virtual destructor; other slots' names
// and signatures are unknown.

struct Unk_DllSangoStaffroll_vtable_00006650 {
    virtual ~Unk_DllSangoStaffroll_vtable_00006650();
    Unk_DestructibleMember m_member;
};

#endif
