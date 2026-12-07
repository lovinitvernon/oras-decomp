#ifndef DLLGTS_STRUCTORS_H
#define DLLGTS_STRUCTORS_H

#include "types.h"
#include "Unk_DestructibleMember.h"

// Unknown classes, named by their primary vtable in this program
// (scripts/battle_vtables.py). Slots 0 and 1 are the complete and deleting
// destructors where the class has a virtual destructor; other slots' names
// and signatures are unknown.

struct Unk_DllGts_vtable_00020140 {
    virtual ~Unk_DllGts_vtable_00020140();
    Unk_DestructibleMember m_member;
};

struct Unk_DllGts_vtable_000201C0 {
    virtual ~Unk_DllGts_vtable_000201C0();
    Unk_DestructibleMember m_member;
};

struct Unk_DllGts_vtable_00020210 {
    virtual ~Unk_DllGts_vtable_00020210();
    Unk_DestructibleMember m_member;
};

struct Unk_DllGts_vtable_000202A0 {
    virtual ~Unk_DllGts_vtable_000202A0();
    Unk_DestructibleMember m_member;
};

struct Unk_DllGts_vtable_000202C0 {
    virtual ~Unk_DllGts_vtable_000202C0();
    Unk_DestructibleMember m_member;
};

struct Unk_DllGts_vtable_000202D0 {
    virtual ~Unk_DllGts_vtable_000202D0();
    Unk_DestructibleMember m_member;
};

#endif
