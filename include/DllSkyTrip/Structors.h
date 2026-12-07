#ifndef DLLSKYTRIP_STRUCTORS_H
#define DLLSKYTRIP_STRUCTORS_H

#include "types.h"
#include "Unk_DestructibleMember.h"

// Unknown classes, named by their primary vtable in this program
// (scripts/battle_vtables.py). Slots 0 and 1 are the complete and deleting
// destructors where the class has a virtual destructor; other slots' names
// and signatures are unknown.

struct Unk_DllSkyTrip_vtable_0000DF10 {
    // local-destructor Unk_DllSkyTrip_vtable_0000DF10 DllSkyTrip:0x00008458
    virtual ~Unk_DllSkyTrip_vtable_0000DF10();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

struct Unk_DllSkyTrip_vtable_0000DFCC : Unk_DllSkyTrip_vtable_0000DF10 {
    virtual ~Unk_DllSkyTrip_vtable_0000DFCC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_DestructibleMember m_member;
};

#endif
