// file: src/main/unsorted/f_DllGts_0000C570__DllGts_0x0000C570.cpp
#include "types.h"
// The page that shows an offered pokemon is filled in. The classes, the fields and their names are guesses.

struct Unk_Heap;
struct Unk_Heaps { u32 unk_0; Unk_Heap* heap; };
struct Unk_Offer { u8 pad_0[0x10]; void* data; };
struct Unk_GtsPage;
struct Unk_GtsView {
    u8 pad_0[0x7C];
    Unk_Offer* offer;
    u8 pad_80[0x10];
    Unk_GtsPage* owner;
    u8 pad_94[0xBC];
};
struct Unk_GtsPage {
    u8 pad_0[8];
    Unk_Offer* offer;
    u8 pad_C[0x14];
    Unk_GtsView* view;
    Unk_Heaps heaps;
};
class t_DllGts_0000039C {
public:
    t_DllGts_0000039C(Unk_Heap*);
    virtual void vf0();
    virtual ~t_DllGts_0000039C();
    u32 unk_4[3];
};
class t_DllGts_0000020C {
public:
    t_DllGts_0000020C(u32, Unk_Heap*);
    virtual ~t_DllGts_0000020C();
    u32 unk_4[3];
};
typedef t_DllGts_0000039C Unk_Pokemon;
typedef t_DllGts_0000020C Unk_Text;
extern "C" {
void f_DllGts_0000030C(Unk_Heaps*, u32, u32, u32, u32);
void* f_DllGts_00000294(u32 size, Unk_Heap* heap);
Unk_GtsView* f_DllGts_00018484(void*, Unk_Heaps*);
bool f_DllGts_00000444(void*);
void f_DllGts_00000524(void*, Unk_Pokemon*);
void f_DllGts_00017AA8(Unk_GtsView*, Unk_Pokemon*, Unk_Heaps*);
u32 f_DllGts_00000A3C(void*);
u32 f_DllGts_00000A44(void*);
u32 f_DllGts_00000A4C(void*);
u32 f_DllGts_00000A54(Unk_Pokemon*);
u32 f_DllGts_00000794(Unk_Pokemon*);
u32 f_DllGts_00000A5C(Unk_Pokemon*);
u32 f_DllGts_00000A64(Unk_Pokemon*);
void f_DllGts_00000A6C(Unk_Pokemon*, Unk_Text*);
void f_DllGts_00000A74(void*, Unk_Text*);
void f_DllGts_00017F20(Unk_GtsView*, Unk_Text*, u32, u32, u32);
void f_DllGts_00017D3C(Unk_GtsView*, u32, Unk_Text*, u32, u32);
u32 f_DllGts_00000A7C(u8);
void* f_DllGts_000001F4(Unk_GtsView*);
void f_DllGts_00000254(void*, u32, u32, bool);
void f_DllGts_00000214(Unk_GtsView*, u32, u32, u32);
void f_DllGts_000007A4(void*, u32, Unk_Pokemon*);
void f_DllGts_000007AC(void*, u32, u32, u32);
void f_DllGts_000001FC(u32, u32, u32);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllGts_00000294(size, heap);
}
//! DllGts:0x0000C570 f_DllGts_0000C570 set=fpreg
static Unk_GtsView* MakeView(Unk_GtsPage* me) {
    void* memory = f_DllGts_00000294(sizeof(Unk_GtsView), me->heaps.heap);
    if (memory != 0) {
        memory = f_DllGts_00018484(memory, &me->heaps);
    }
    return static_cast<Unk_GtsView*>(memory);
}
static void ShowMark(Unk_GtsView* view, u32 kind) {
    bool shown = false;
    if (f_DllGts_00000A7C(kind) != 0) {
        shown = true;
    }
    f_DllGts_00000254(f_DllGts_000001F4(view), 0, 0x2FB, shown);
}
static void ShowLabels(Unk_GtsView* view, Unk_Pokemon* pokemon) {
    f_DllGts_00000214(view, 0, 0x2D9, 8);
    f_DllGts_00000214(view, 0, 0x2DD, 9);
    f_DllGts_00000214(view, 0, 0x2E1, 0xA);
    f_DllGts_00000214(view, 0, 0x2D5, 0x2C);
    f_DllGts_000007A4(f_DllGts_000001F4(view), 0, pokemon);
    f_DllGts_000007AC(f_DllGts_000001F4(view), 1, 0x79, 0x4E);
    f_DllGts_00000214(view, 1, 0x92, 0x4F);
    f_DllGts_00000214(view, 1, 0x96, 0x4C);
}
extern "C" void f_DllGts_0000C570(Unk_GtsPage* me) {
    f_DllGts_0000030C(&me->heaps, 0x121, 0x300000, 0x122, 0x1000000);
    me->view = MakeView(me);
    me->view->offer = me->offer;
    me->view->owner = me;
    if (!f_DllGts_00000444(me->offer->data)) {
        f_DllGts_000001FC(0, 0, 0);
        return;
    }
    Unk_Pokemon* pokemon = new (me->heaps.heap) Unk_Pokemon(me->heaps.heap);
    f_DllGts_00000524(me->offer->data, pokemon);
    f_DllGts_00017AA8(me->view, pokemon, &me->heaps);
    u32 wanted = f_DllGts_00000A3C(me->offer->data);
    u32 wantedGender = f_DllGts_00000A44(me->offer->data);
    u32 wantedLevel = f_DllGts_00000A4C(me->offer->data);
    u32 species = f_DllGts_00000A54(pokemon);
    u32 gender = f_DllGts_00000794(pokemon);
    u32 level = f_DllGts_00000A5C(pokemon);
    u32 kind = f_DllGts_00000A64(pokemon);
    Unk_Text* name = new (me->heaps.heap) Unk_Text(0x14, me->heaps.heap);
    Unk_Text* wantedName = new (me->heaps.heap) Unk_Text(0x14, me->heaps.heap);
    f_DllGts_00000A6C(pokemon, name);
    f_DllGts_00000A74(me->offer->data, wantedName);
    f_DllGts_00017F20(me->view, name, level, gender, species);
    f_DllGts_00017D3C(me->view, wanted, wantedName, wantedGender, wantedLevel);
    ShowMark(me->view, kind);
    ShowLabels(me->view, pokemon);
    delete wantedName;
    delete name;
    delete pokemon;
}
