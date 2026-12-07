#ifndef DLLBATTLEVIDEOPLAYER_STRUCTORS_H
#define DLLBATTLEVIDEOPLAYER_STRUCTORS_H

#include "types.h"
#include "Unk_DestructibleMember.h"

// Unknown classes, named by their primary vtable in this program
// (scripts/battle_vtables.py). Slots 0 and 1 are the complete and deleting
// destructors where the class has a virtual destructor; other slots' names
// and signatures are unknown.

struct Unk_DllBattleVideoPlayer_vtable_0000FE68 {
    virtual ~Unk_DllBattleVideoPlayer_vtable_0000FE68();
    Unk_DestructibleMember m_member;
};

#endif
