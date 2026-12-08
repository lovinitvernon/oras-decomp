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
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D6130);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D6140);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D6150);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DAAB8);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DAC58);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DB3C0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DB43C);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DC980);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DD9AC);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DE33C);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DF8D0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DF8E0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DF8F0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DF900);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DFD18);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005E04E4);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005E04F4);

// 3 slots
#define UNK_LAYOUT_DTOR3_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        Unk_DestructibleMember m_member; \
    }

UNK_LAYOUT_DTOR3_MEMBER(Unk_main_vtable_005DC62C);

// 4 slots
#define UNK_LAYOUT_DTOR4_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        Unk_DestructibleMember m_member; \
    }

UNK_LAYOUT_DTOR4_MEMBER(Unk_main_vtable_005DC484);
UNK_LAYOUT_DTOR4_MEMBER(Unk_main_vtable_005DC49C);
UNK_LAYOUT_DTOR4_MEMBER(Unk_main_vtable_005DF96C);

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
UNK_LAYOUT_DTOR5_MEMBER(Unk_main_vtable_005DA6E4);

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

// 7 slots
#define UNK_LAYOUT_DTOR7_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        virtual void vf4(); \
        virtual void vf5(); \
        virtual void vf6(); \
        Unk_DestructibleMember m_member; \
    }

UNK_LAYOUT_DTOR7_MEMBER(Unk_main_vtable_005DB9B4);
UNK_LAYOUT_DTOR7_MEMBER(Unk_main_vtable_005DC704);

// 17 slots
#define UNK_LAYOUT_DTOR17_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        virtual void vf4(); \
        virtual void vf5(); \
        virtual void vf6(); \
        virtual void vf7(); \
        virtual void vf8(); \
        virtual void vf9(); \
        virtual void vf10(); \
        virtual void vf11(); \
        virtual void vf12(); \
        virtual void vf13(); \
        virtual void vf14(); \
        virtual void vf15(); \
        virtual void vf16(); \
        Unk_DestructibleMember m_member; \
    }

UNK_LAYOUT_DTOR17_MEMBER(Unk_main_vtable_005DD6AC);
UNK_LAYOUT_DTOR17_MEMBER(Unk_main_vtable_005DFA70);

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
UNK_LAYOUT_DTOR6_MEMBER(Unk_main_vtable_005DAD0C);
UNK_LAYOUT_DTOR6_MEMBER(Unk_main_vtable_005E0DE8);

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

// --- Destructor that resets fields after the vtable store -------------------

// 5 slots; m_4 = 0
struct Unk_main_vtable_005DC5AC {
    virtual ~Unk_main_vtable_005DC5AC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u32 m_4;
};

// 26 slots; m_18 = -1
struct Unk_main_vtable_005DE59C {
    virtual ~Unk_main_vtable_005DE59C();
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 unk_4[0x14];
    s32 m_18;
};

// --- Constructor only; no virtual destructor in the table -------------------

// 2 slots
#define UNK_LAYOUT_CTOR2(Name) \
    struct Name { \
        virtual void vf0(); \
        virtual void vf1(); \
        Name(); \
    }

struct Unk_main_vtable_005D4850 {
    virtual ~Unk_main_vtable_005D4850();
    Unk_main_vtable_005D4850();
};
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
struct Unk_main_vtable_005DE8B0 {
    virtual ~Unk_main_vtable_005DE8B0();
    virtual void vf2();
    Unk_main_vtable_005DE8B0();
};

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
    virtual ~Unk_main_vtable_005DBDAC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_main_vtable_005DBDAC();
};

// --- Constructors that also initialise fields --------------------------------

// 2 slots; one u32 argument stored twice
#define UNK_LAYOUT_CTOR2_ARG_TWICE(Name) \
    struct Name { \
        virtual void vf0(); \
        virtual void vf1(); \
        Name(u32 a); \
        u32 m_4; \
        u32 m_8; \
    }

struct Unk_DllUSAreaTenji_vtable_0000108C {
    virtual ~Unk_DllUSAreaTenji_vtable_0000108C();
    Unk_DllUSAreaTenji_vtable_0000108C(u32 a);
    u32 m_4;
    u32 m_8;
};
UNK_LAYOUT_CTOR2_ARG_TWICE(Unk_DllUSBigFourDragon_vtable_00001068);

// one u32 argument and a cleared u8 flag; 2 and 4 slots
struct Unk_main_vtable_005D4800 {
    virtual ~Unk_main_vtable_005D4800();
    Unk_main_vtable_005D4800(u32 a);
    u32 m_4;
    u8 m_8;
};

struct Unk_main_vtable_005DE60C {
    virtual ~Unk_main_vtable_005DE60C();
    virtual void vf2();
    virtual void vf3();
    Unk_main_vtable_005DE60C(u32 a);
    u32 m_4;
    u8 m_8;
};

// 2 slots; u8 argument
struct Unk_main_vtable_005DD470 {
    virtual ~Unk_main_vtable_005DD470();
    Unk_main_vtable_005DD470(u8 a);
    u8 m_4;
};

// 2 slots; cleared u8
struct Unk_main_vtable_005DE7EC {
    virtual void vf0();
    virtual void vf1();
    Unk_main_vtable_005DE7EC();
    u8 m_4;
};

// 2 slots; cleared u32 at 0x10
struct Unk_main_vtable_005DD480 {
    virtual void vf0();
    virtual void vf1();
    Unk_main_vtable_005DD480();
    u8 unk_4[0xC];
    u32 m_10;
};

// 2 slots; cleared u16 and u8
struct Unk_main_vtable_005DB034 {
    virtual void vf0();
    virtual void vf1();
    Unk_main_vtable_005DB034();
    u8 unk_4[8];
    u16 m_C;
    u8 m_E;
};

// 4 slots; cleared u32
struct Unk_main_vtable_005DE108 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_main_vtable_005DE108();
    u32 m_4;
};

// 6 slots; cleared u32 at 0x574
struct Unk_main_vtable_005E0D68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_main_vtable_005E0D68();
    u8 unk_4[0x570];
    u32 m_574;
};

#endif
