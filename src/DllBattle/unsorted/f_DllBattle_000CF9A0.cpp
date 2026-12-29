// file: src/main/unsorted/f_DllBattle_000CF9A0__DllBattle_0x000CF9A0.cpp
#include "types.h"
// Names of types and fields are guesses.
typedef unsigned long long u64;
//! DllBattle:0x000CF9A0 f_DllBattle_000CF9A0 set=fpreg
struct Unk_ModelScene { u8 pad_0[0x1EC]; void* m_motions; };
struct Unk_Model {
    u8 pad_0[0xB4];
    u8 m_started;
    u8 pad_B5[3];
    Unk_ModelScene* m_scene;
    u8 pad_BC[0x38];
    u32 m_id;
};
extern "C" {
void f_DllBattle_00000B28(void* scene, u32 id, u32 value);
void f_DllBattle_00000B30(void* scene, u32 id, u32 value);
}
static void Load(void* const& motions, u32 id, u32 at) { f_DllBattle_00000B30(motions, id, at); }
static void Play(Unk_Model* me, u32 flags) {
    void* motions = me->m_scene->m_motions;
    if (flags & 0x10) {
        f_DllBattle_00000B28(motions, me->m_id, 0);
        Load(motions, me->m_id, 0);
        Load(motions, me->m_id, 10);
    } else if (flags & 0x20) {
        f_DllBattle_00000B28(motions, me->m_id, 0);
        Load(motions, me->m_id, 1);
        Load(motions, me->m_id, 11);
    } else if (flags & 0x40) {
        f_DllBattle_00000B28(motions, me->m_id, 0);
        Load(motions, me->m_id, 2);
        Load(motions, me->m_id, 12);
    } else if (flags & 0x80) {
        f_DllBattle_00000B28(motions, me->m_id, 0);
        Load(motions, me->m_id, 20);
    } else if (flags & 0x100) {
        f_DllBattle_00000B28(motions, me->m_id, 0);
        Load(motions, me->m_id, 5);
        Load(motions, me->m_id, 15);
    } else if (flags & 0x200) {
        f_DllBattle_00000B28(motions, me->m_id, 0);
        Load(motions, me->m_id, 8);
        Load(motions, me->m_id, 18);
    } else if (flags & 0x1000) {
        f_DllBattle_00000B28(motions, me->m_id, 0);
        Load(motions, me->m_id, 28);
    } else if (flags & 0x4000) {
        f_DllBattle_00000B28(motions, me->m_id, 0);
    } else if (flags & 0x8000) {
        f_DllBattle_00000B28(motions, me->m_id, 0);
        Load(motions, me->m_id, 9);
        Load(motions, me->m_id, 19);
    } else if (flags & 0x10000) {
        f_DllBattle_00000B28(motions, me->m_id, 0);
        Load(motions, me->m_id, 6);
        Load(motions, me->m_id, 16);
    } else {
        f_DllBattle_00000B28(motions, me->m_id, 0);
        Load(motions, me->m_id, 4);
        Load(motions, me->m_id, 14);
    }
}
static void Finish(Unk_Model* const& me, u32 flags, bool started) {
    if ((flags & 0x800) == 0) {
        Play(me, flags);
    }
    me->m_started = started;
}
extern "C" void f_DllBattle_000CF9A0(Unk_Model* me, u32 flags) {
    if (me->m_started == 0) {
        Finish(me, flags, true);
    }
}
