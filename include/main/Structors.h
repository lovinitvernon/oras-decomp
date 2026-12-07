#ifndef MAIN_STRUCTORS_H
#define MAIN_STRUCTORS_H

#include "types.h"
#include "Unk_DestructibleMember.h"

// Unknown classes, named by their primary vtable in this program
// (scripts/battle_vtables.py). Slots 0 and 1 are the complete and deleting
// destructors where the class has a virtual destructor; other slots' names
// and signatures are unknown.

struct Unk_main_vtable_005D47C0 {
    // local-destructor Unk_main_vtable_005D47C0 code.bin:0x001E838C
    virtual ~Unk_main_vtable_005D47C0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

struct Unk_main_vtable_005DC1FC {
    // local-destructor Unk_main_vtable_005DC1FC code.bin:0x0032AF98
    virtual ~Unk_main_vtable_005DC1FC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005D4850 {
    virtual void vf0();
    virtual void vf1();
    Unk_main_vtable_005D4850();
};

struct Unk_main_vtable_005D4D90 {
    virtual void vf0();
    virtual void vf1();
    Unk_main_vtable_005D4D90();
};

struct Unk_main_vtable_005D4E00 {
    virtual ~Unk_main_vtable_005D4E00();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005D57A8 {
    virtual ~Unk_main_vtable_005D57A8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005D6184 {
    virtual ~Unk_main_vtable_005D6184();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005D6854 {
    virtual ~Unk_main_vtable_005D6854();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005D6864 {
    virtual ~Unk_main_vtable_005D6864();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005D6BA0 {
    virtual void vf0();
    virtual void vf1();
    Unk_main_vtable_005D6BA0();
};

struct Unk_main_vtable_005D6C50 {
    virtual ~Unk_main_vtable_005D6C50();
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
    virtual void vf12();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005D7668 {
    virtual void vf0();
    virtual void vf1();
    Unk_main_vtable_005D7668();
};

struct Unk_main_vtable_005D78D4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_main_vtable_005D78D4();
};

struct Unk_main_vtable_005D8AFC {
    virtual ~Unk_main_vtable_005D8AFC();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005D9068 {
    virtual ~Unk_main_vtable_005D9068();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005D9164 {
    virtual ~Unk_main_vtable_005D9164();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005D9A1C {
    virtual ~Unk_main_vtable_005D9A1C();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005D9D28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_main_vtable_005D9D28();
};

struct Unk_main_vtable_005D9F78 {
    virtual ~Unk_main_vtable_005D9F78();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005DA320 {
    virtual ~Unk_main_vtable_005DA320();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005DA510 {
    virtual ~Unk_main_vtable_005DA510();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005DA6C8 {
    virtual ~Unk_main_vtable_005DA6C8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005DBDAC {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_main_vtable_005DBDAC();
};

struct Unk_main_vtable_005DC32C : Unk_main_vtable_005DC1FC {
    virtual ~Unk_main_vtable_005DC32C();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_DestructibleMember m_member;
};

struct Unk_main_vtable_005DE8B0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_main_vtable_005DE8B0();
};

struct Unk_main_vtable_005DEE24 : Unk_main_vtable_005D47C0 {
    virtual ~Unk_main_vtable_005DEE24();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_DestructibleMember m_member;
};

#endif
