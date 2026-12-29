#include "types.h"

// The rows of the party menus of the lower screen: name, status and hp of a pokemon
// (all names are guesses).

struct Unk_Rw;
struct Unk_So;
struct Unk_Mn;

struct Unk_Rw {
    u8 slot;
    u8 unk_1[0x3];
    void* title;
    void* mark;
    void* life;
};

struct Unk_So {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void* v20(u32 a);
};

struct Unk_Mn {
    u8 unk_0[0x4];
    u8 tools[0x1C];
    Unk_So* source;
    u8 unk_24[0xC0];
    void* pane;
};

extern "C" {
extern const Unk_Rw data_DllBattle_000DA0E4[];
extern const Unk_Rw data_DllBattle_000DA270[];
extern const Unk_Rw data_DllBattle_000DA3A4[];
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_00000850(void*, u32);
void f_DllBattle_00000A00(void*, void*);
u32 f_DllBattle_00000A08(void*);
void f_DllBattle_000015E8(void*, void*, void*);
void f_DllBattle_000015F8(void*, void*, void*);
void* f_DllBattle_00001618(void*, u32);
void f_DllBattle_00001658(void*, void*, void*, void*);
void f_DllBattle_00058344(Unk_Mn*, void*, void*, u32, u32);
void f_DllBattle_000583B8(Unk_Mn*, u32, void*, void*, void*);
bool f_DllBattle_00063DCC(void*);
void* f_DllBattle_00063F7C(void*);
}

static Unk_So* Source(Unk_Mn* me) {
    if (me->source == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->source;
}

//! DllBattle:0x000554C8 f_DllBattle_000554C8
extern "C" void f_DllBattle_000554C8(Unk_Mn* me, u32 at) {
    const Unk_Rw* row = &data_DllBattle_000DA270[at];
    u8 slot = row->slot;
    void* one = Source(me)->v20(slot);
    if (f_DllBattle_00063DCC(one)) {
        void* pane = me->pane;
        f_DllBattle_000015E8(me->tools, pane, row->title);
        f_DllBattle_000015E8(me->tools, me->pane, row->mark);
        f_DllBattle_000015E8(me->tools, me->pane, row->life);
        return;
    }
    void* data = f_DllBattle_00063F7C(one);
    f_DllBattle_000015F8(me->tools, me->pane, row->title);
    f_DllBattle_000015F8(me->tools, me->pane, row->mark);
    f_DllBattle_000015F8(me->tools, me->pane, row->life);
    void* text = f_DllBattle_00001618(me->tools, 0);
    f_DllBattle_00000A00(data, text);
    f_DllBattle_00001658(me->tools, me->pane, row->title, text);
    f_DllBattle_000583B8(me, at, me->pane, row->mark, data);
    u32 now = f_DllBattle_00000A08(data);
    f_DllBattle_00058344(me, me->pane, row->life, now, f_DllBattle_00000850(data, 2));
}

//! DllBattle:0x0005598C f_DllBattle_0005598C
extern "C" void f_DllBattle_0005598C(Unk_Mn* me, u32 at) {
    const Unk_Rw* row = &data_DllBattle_000DA0E4[at];
    u8 slot = row->slot;
    void* one = Source(me)->v20(slot);
    if (f_DllBattle_00063DCC(one)) {
        void* pane = me->pane;
        f_DllBattle_000015E8(me->tools, pane, row->title);
        f_DllBattle_000015E8(me->tools, me->pane, row->mark);
        f_DllBattle_000015E8(me->tools, me->pane, row->life);
        return;
    }
    void* data = f_DllBattle_00063F7C(one);
    f_DllBattle_000015F8(me->tools, me->pane, row->title);
    f_DllBattle_000015F8(me->tools, me->pane, row->mark);
    f_DllBattle_000015F8(me->tools, me->pane, row->life);
    void* text = f_DllBattle_00001618(me->tools, 0);
    f_DllBattle_00000A00(data, text);
    f_DllBattle_00001658(me->tools, me->pane, row->title, text);
    f_DllBattle_000583B8(me, at, me->pane, row->mark, data);
    u32 now = f_DllBattle_00000A08(data);
    f_DllBattle_00058344(me, me->pane, row->life, now, f_DllBattle_00000850(data, 2));
}

//! DllBattle:0x00055E04 f_DllBattle_00055E04
extern "C" void f_DllBattle_00055E04(Unk_Mn* me, u32 at) {
    const Unk_Rw* row = &data_DllBattle_000DA3A4[at];
    u8 slot = row->slot;
    void* one = Source(me)->v20(slot);
    if (f_DllBattle_00063DCC(one)) {
        void* pane = me->pane;
        f_DllBattle_000015E8(me->tools, pane, row->title);
        f_DllBattle_000015E8(me->tools, me->pane, row->mark);
        f_DllBattle_000015E8(me->tools, me->pane, row->life);
        return;
    }
    void* data = f_DllBattle_00063F7C(one);
    f_DllBattle_000015F8(me->tools, me->pane, row->title);
    f_DllBattle_000015F8(me->tools, me->pane, row->mark);
    f_DllBattle_000015F8(me->tools, me->pane, row->life);
    void* text = f_DllBattle_00001618(me->tools, 0);
    f_DllBattle_00000A00(data, text);
    f_DllBattle_00001658(me->tools, me->pane, row->title, text);
    f_DllBattle_000583B8(me, at, me->pane, row->mark, data);
    u32 now = f_DllBattle_00000A08(data);
    f_DllBattle_00058344(me, me->pane, row->life, now, f_DllBattle_00000850(data, 2));
}
