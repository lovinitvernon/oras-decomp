// file: src/main/unsorted/f_DllTownmap_00000C3C__DllTownmap_0x00000C3C.cpp
#include "types.h"

// sets up the town map's screen and decides how it opens (for Fly: looks for a party member that knows the move).
// All names are guesses.

struct Unk_C3C_Heap;
struct Unk_C3C_Team;
struct Unk_C3C_Member;

struct Unk_C3C_Param {
    u8 unk_0;
    u8 pad_1[3];
    u32 unk_4;
    u8 pad_8[0x1C];
    u16 unk_24;
};

struct Unk_C3C_Graphics;
struct Unk_C3C_Heap;
extern "C" void* f_DllTownmap_000001D8(u32 size, Unk_C3C_Heap* heap);

struct t_DllTownmap_00003510 {
    t_DllTownmap_00003510(void* area, Unk_C3C_Graphics* graphics, bool map, u32 lang, s32 kind);
    static void* operator new(u32 size, Unk_C3C_Heap* heap) {
        return f_DllTownmap_000001D8(size, heap);
    }
    u8 pad_0[0x9C];
    void* unk_9C;
    u32 unk_A0;
    void* unk_A4;
    u8 pad_A8[0x2C];
    u32 unk_D4;
    u8 pad_D8[0x10];
    u8 unk_E8;
    u8 pad_E9[3];
};

typedef t_DllTownmap_00003510 Unk_C3C_View;

struct Unk_C3C_Allocator {
    u8 unk_0[4];
    Unk_C3C_Heap* heap;
};

struct Unk_C3C {
    u8 pad_0[4];
    Unk_C3C_Param* unk_4;
    u8 pad_8[0x10];
    Unk_C3C_View* unk_18;
    Unk_C3C_Graphics* unk_1C;
    u32 unk_20;
    Unk_C3C_Heap* unk_24;
    u8 pad_28[0x14];
    void* unk_3C;
    u8 pad_40[4];
    void* unk_44;
    u8 pad_48[0x24];
    s8 unk_6C;
};

struct Unk_C3C_Party {
    u8 pad_0[0x14];
    Unk_C3C_Team* team;
};

struct Unk_C3C_Game {
    u8 pad_0[0x1C];
    Unk_C3C_Party* unk_1C;
};

extern "C" {
void f_DllTownmap_000001D0(void*, u32, u32, u32, u32);
void* f_DllTownmap_000001D8(u32 size, Unk_C3C_Heap* heap);
Unk_C3C_Graphics* f_DllTownmap_000001E0(void*, Unk_C3C_Heap*, void*);
void f_DllTownmap_000001E8(Unk_C3C_Graphics*, u32, Unk_C3C_Heap*);
u32 f_DllTownmap_000001F0(void*);
void f_DllTownmap_0000781C(void*, u32, u32, u32);
void f_DllTownmap_000001F8(u32, u32);
u32 f_DllTownmap_00000200(u32);
u32 f_DllTownmap_00000208(void*, u32);
void f_DllTownmap_00000210(u32, u32, u32);
Unk_C3C_Game* f_DllTownmap_00000218();
u8 f_DllTownmap_00000220(const Unk_C3C_Team* team);
Unk_C3C_Member* f_DllTownmap_00000228(Unk_C3C_Team* team, u32 index);
u16 f_DllTownmap_00000230(const void*, u32);
}

//! DllTownmap:0x00000C3C f_DllTownmap_00000C3C
static inline Unk_C3C_Graphics* CreateGraphics(Unk_C3C* me) {
    void* memory = f_DllTownmap_000001D8(0x2C, me->unk_24);
    return memory != 0 ? f_DllTownmap_000001E0(memory, me->unk_24, me->unk_3C) : 0;
}

static inline Unk_C3C_View* CreateView(Unk_C3C* me) {
    bool map;
    if (me->unk_4->unk_0 == 0) {
        map = false;
    } else {
        map = true;
    }
    return new (me->unk_24) t_DllTownmap_00003510(&me->unk_20, me->unk_1C, map, f_DllTownmap_000001F0(me->unk_44), me->unk_6C);
}

static inline void Hide(Unk_C3C_View* view, u8 shown) {
    f_DllTownmap_0000781C(view->unk_A4, shown, 1, 1);
    f_DllTownmap_000001F8(view->unk_A0, shown);
    view->unk_E8 = shown;
}

static void SetMode(Unk_C3C_View* view, u8 mode) {
    view->unk_D4 = mode;
}

static void ChooseMode(Unk_C3C* me) {
    if (me->unk_4->unk_0 != 0) {
        SetMode(me->unk_18, 0);
        return;
    }
    switch (f_DllTownmap_00000208(&me->unk_4->unk_4, f_DllTownmap_00000200(0x13))) {
    case 0:
        SetMode(me->unk_18, 0);
        break;
    case 2:
        SetMode(me->unk_18, 3);
        return;
    case 5:
    case 6:
        f_DllTownmap_00000210(0, 0, 0);
    case 1:
        SetMode(me->unk_18, 1);
        break;
    case 3:
    case 4:
        break;
    }
    Unk_C3C_Team* team = f_DllTownmap_00000218()->unk_1C->team;
    for (u32 i = 0; i < f_DllTownmap_00000220(team); i++) {
        Unk_C3C_Member* member = f_DllTownmap_00000228(team, i);
        for (s32 at = 0; at < 4; at++) {
            if (f_DllTownmap_00000230(member, static_cast<u8>(at)) == 0x13) {
                me->unk_4->unk_24 = i;
                return;
            }
        }
    }
    SetMode(me->unk_18, 2);
}
extern "C" void f_DllTownmap_00000C3C(Unk_C3C* me) {
    f_DllTownmap_000001D0(&me->unk_20, 0xCF, 0x300000, 0xD0, 0x800000);
    me->unk_1C = CreateGraphics(me);
    f_DllTownmap_000001E8(me->unk_1C, 0, me->unk_24);
    me->unk_18 = CreateView(me);
    Hide(me->unk_18, 0);
    me->unk_18->unk_9C = me;
    ChooseMode(me);
}
