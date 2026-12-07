#ifndef UNK_STRUCTORLAYOUTS_H
#define UNK_STRUCTORLAYOUTS_H

#include "types.h"
#include "Unk_DestructibleMember.h"

// Unknown classes of the small constructor/destructor pass, in every program,
// grouped by vtable layout: slot count, whether slots 0-1 are the complete and
// deleting destructors, and whether a destructible member follows. Classes that
// share a layout are declared once through that layout's macro. Each instance is
// still its own class, named by its primary vtable in its program
// (scripts/battle_vtables.py), because the compiler's vtable store names
// _ZTV<class>. Slot names and signatures beyond the destructors are unknown.

// --- Destructor in slots 0-1 and a destructible member ----------------------

// 2 slots
#define UNK_LAYOUT_DTOR2_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        Unk_DestructibleMember m_member; \
    }

UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D4E00);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D6184);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D6854);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D6864);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D8AFC);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D9068);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D9164);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D9A1C);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D9F78);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DA320);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DA510);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllBattleMatch_vtable_0001EDE8);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllBattleVideoPlayer_vtable_0000FE68);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllField_vtable_00106ABC);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllGts_vtable_00020140);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllGts_vtable_000201C0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllGts_vtable_00020210);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllGts_vtable_000202A0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllGts_vtable_000202C0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllGts_vtable_000202D0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllSangoStaffroll_vtable_00006650);

// 5 slots
#define UNK_LAYOUT_DTOR5_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        virtual void vf4(); \
        Unk_DestructibleMember m_member; \
    }

UNK_LAYOUT_DTOR5_MEMBER(Unk_main_vtable_005DA6C8);
UNK_LAYOUT_DTOR5_MEMBER(Unk_DllRandomTrade_vtable_000054CC);

// 6 slots; the derived form overrides the same six slots of a 6-slot base
#define UNK_LAYOUT_DTOR6_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        virtual void vf4(); \
        virtual void vf5(); \
        Unk_DestructibleMember m_member; \
    }

#define UNK_LAYOUT_DTOR6_MEMBER_DERIVED(Name, Base) \
    struct Name : Base { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        virtual void vf4(); \
        virtual void vf5(); \
        Unk_DestructibleMember m_member; \
    }

// --- Destructor in slots 0-1, no member: a 6-slot base ----------------------

#define UNK_LAYOUT_DTOR6(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        virtual void vf4(); \
        virtual void vf5(); \
    }

// local-destructor Unk_main_vtable_005DC1FC code.bin:0x0032AF98
UNK_LAYOUT_DTOR6_MEMBER(Unk_main_vtable_005DC1FC);
UNK_LAYOUT_DTOR6_MEMBER(Unk_DllContestVtable_000150B0);

// local-destructor Unk_main_vtable_005D47C0 code.bin:0x001E838C
UNK_LAYOUT_DTOR6(Unk_main_vtable_005D47C0);
// local-destructor Unk_DllSkyTrip_vtable_0000DF10 DllSkyTrip:0x00008458
UNK_LAYOUT_DTOR6(Unk_DllSkyTrip_vtable_0000DF10);

UNK_LAYOUT_DTOR6_MEMBER_DERIVED(Unk_main_vtable_005DC32C, Unk_main_vtable_005DC1FC);
UNK_LAYOUT_DTOR6_MEMBER_DERIVED(Unk_main_vtable_005DEE24, Unk_main_vtable_005D47C0);
UNK_LAYOUT_DTOR6_MEMBER_DERIVED(Unk_DllSkyTrip_vtable_0000DFCC, Unk_DllSkyTrip_vtable_0000DF10);

// --- Single-class destructor layouts ----------------------------------------

// 9 slots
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

// 12 slots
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

// 13 slots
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

// --- Constructor only; no virtual destructor in the table -------------------

// 2 slots
#define UNK_LAYOUT_CTOR2(Name) \
    struct Name { \
        virtual void vf0(); \
        virtual void vf1(); \
        Name(); \
    }

UNK_LAYOUT_CTOR2(Unk_main_vtable_005D4850);
UNK_LAYOUT_CTOR2(Unk_main_vtable_005D4D90);
UNK_LAYOUT_CTOR2(Unk_main_vtable_005D6BA0);
UNK_LAYOUT_CTOR2(Unk_main_vtable_005D7668);

// 3 slots
#define UNK_LAYOUT_CTOR3(Name) \
    struct Name { \
        virtual void vf0(); \
        virtual void vf1(); \
        virtual void vf2(); \
        Name(); \
    }

UNK_LAYOUT_CTOR3(Unk_main_vtable_005D9D28);
UNK_LAYOUT_CTOR3(Unk_main_vtable_005DE8B0);

// 5 slots
struct Unk_main_vtable_005D78D4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_main_vtable_005D78D4();
};

// 7 slots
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

#endif
