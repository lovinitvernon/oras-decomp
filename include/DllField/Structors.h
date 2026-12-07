#ifndef DLLFIELD_STRUCTORS_H
#define DLLFIELD_STRUCTORS_H

#include "types.h"
#include "Unk_DestructibleMember.h"

// Unknown classes, named by their primary vtable in this program
// (scripts/battle_vtables.py). Slots 0 and 1 are the complete and deleting
// destructors where the class has a virtual destructor; other slots' names
// and signatures are unknown.

struct Unk_DllField_vtable_00106ABC {
    virtual ~Unk_DllField_vtable_00106ABC();
    Unk_DestructibleMember m_member;
};

#endif
