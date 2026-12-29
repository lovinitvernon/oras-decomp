// file: src/main/unsorted/f_DllTradelist_00008784__DllTradelist_0x00008784.cpp
#include "types.h"
// Shows the pokemon under the cursor. Every name is a guess.
//! DllTradelist:0x00008784 f_DllTradelist_00008784 set=fpreg
struct Unk_Heaps { u32 unk_0; void* heap; };
struct Unk_Place { s32 x; s32 y; s32 page; };
extern "C" void* f_DllTradelist_000001F0(u32 size, void* heap);
class t_DllTradelist_00000388 {
public:
    t_DllTradelist_00000388(void* heap);
    void* operator new(u32 size, void* heap) { return f_DllTradelist_000001F0(size, heap); }
    virtual ~t_DllTradelist_00000388();
    virtual void Release();
    u32 unk_4[3];
};
typedef t_DllTradelist_00000388 Unk_Pokemon;
struct Unk_Boxes { u8 pad_0[0x10]; void* boxes; u32 unk_14; void* party; };
struct Unk_Names { u8 pad_0[0x38]; u32 unk_38; };
struct Unk_Part { u8 unk_0[4]; };
struct Unk_TradeList {
    u8 pad_0[0x80];
    Unk_Heaps* heaps;
    u8 pad_84[0x48];
    Unk_Boxes* boxes;
    u8 pad_D0[0x5C];
    void* view;
    void* panel;
    bool isShown;
    bool unk_135;
    u8 pad_136[2];
    u32 unk_138;
    u8 pad_13C[0xA30];
    Unk_Names* names;
    s8 party[6];
    s8 boxed[930];
    u8 pad_F18[0x310];
    Unk_Part part;
};
extern "C" {
void f_DllTradelist_00000250(void* view, u32, Unk_Pokemon*);
void f_DllTradelist_00000258(void* panel, u32);
void f_DllTradelist_00000390(void* boxes, Unk_Pokemon*, u32 box, u32 at);
void f_DllTradelist_00007680(Unk_TradeList*, u32, u32);
void f_DllTradelist_00000470(Unk_Part*, u32);
void f_DllTradelist_000007A8(void* view, Unk_Pokemon*);
void f_DllTradelist_000007B0(void* view, u32, u32);
bool f_DllTradelist_000007B8(Unk_Pokemon*);
Unk_Pokemon* f_DllTradelist_00000230(void* party, u32 at);
void f_DllTradelist_000007C0(void* panel, Unk_Pokemon*, u32);
}
static s32 GetCell(s32 page, s32 x, s32 y) {
    return page != 0 ? x + y * 3 * 2 : x + y * 2;
}
static s32 GetIndex(const Unk_Place* place) {
    return GetCell(place->page, place->x, place->y);
}
static s32 GetBox(s32 page) {
    return page - 1;
}
static s32 GetState(Unk_TradeList* me, s32 page, s32 at) {
    if (page == 0) {
        return me->party[at];
    }
    s32 box = GetBox(page);
    return me->boxed[at + box * 30];
}
static void Hide(Unk_TradeList* me) {
    if (me->isShown) {
        f_DllTradelist_00000470(&me->part, 0);
        me->isShown = false;
        me->unk_135 = false;
    }
}
static void Show(Unk_TradeList* me, Unk_Pokemon* pokemon) {
    Hide(me);
    f_DllTradelist_000007A8(me->view, pokemon);
    f_DllTradelist_00000250(me->view, 1, pokemon);
    f_DllTradelist_000007B0(me->view, me->unk_138, 2);
    if (!f_DllTradelist_000007B8(pokemon) && !me->isShown) {
        f_DllTradelist_000007C0(me->panel, pokemon, me->names->unk_38);
        f_DllTradelist_00000258(me->panel, 0);
        me->isShown = true;
    }
}
static void ShowParty(Unk_TradeList* me, s32 at) {
    Unk_Pokemon* pokemon = f_DllTradelist_00000230(me->boxes->party, at);
    Show(me, pokemon);
    f_DllTradelist_00007680(me, 5, 0);
}
static void Open(Unk_TradeList* me, const Unk_Place* const& place, s32 at) {
    if (place->page == 0) {
        ShowParty(me, at);
    } else {
        Unk_Pokemon* pokemon = new (me->heaps->heap) Unk_Pokemon(me->heaps->heap);
        f_DllTradelist_00000390(me->boxes->boxes, pokemon, place->page - 1, at);
        f_DllTradelist_00007680(me, 5, 0);
        Show(me, pokemon);
        if (pokemon != 0) {
            pokemon->Release();
        }
    }
}
extern "C" void f_DllTradelist_00008784(Unk_TradeList* me, const Unk_Place* place) {
    s32 at = GetIndex(place);
    if (place->page < 0 || at < 0 || at >= 0x3A8 || GetState(me, place->page, at) < 0) {
        f_DllTradelist_00000250(me->view, 0, 0);
        f_DllTradelist_00000258(me->panel, 0);
        return;
    }
    Open(me, place, at);
}
