// file: src/main/unsorted/f_DllLangSelect_00001568__DllLangSelect_0x00001568.cpp
#include "types.h"

// Set-up steps of a few screens. All names are guesses; known classes are named after their constructors.
class Unk_Heap;

//! DllLangSelect:0x00001568 f_DllLangSelect_00001568 set=fpreg
extern "C" void* f_DllLangSelect_000001D8(u32 size, Unk_Heap* heap);
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllLangSelect_000001D8(size, heap); }
class t_DllLangSelect_00000348 {
public:
    t_DllLangSelect_00000348(const void* archive, u32 file, Unk_Heap* heap, u8 a, u32 b);
    u8 unk_0[0x28];
};
struct Unk_System {
    u32 unk_0;
    Unk_Heap* heap;
    u8 unk_8[8];
    void* unk_10;
};
class t_DllLangSelect_000002E8 {
public:
    t_DllLangSelect_000002E8(Unk_System* system);
    u8 unk_0[0x40];
};
class t_DllLangSelect_00000360 {
public:
    t_DllLangSelect_00000360(u32 screen);
    u8 unk_0[0x18];
};
typedef t_DllLangSelect_000002E8 Unk_Layout;
struct Unk_LangScreen {
    u32 unk_0;
    Unk_Layout* layout;
    t_DllLangSelect_00000348* text;
    u32 unk_C;
    t_DllLangSelect_00000360* cursor;
};
extern "C" {
void f_DllLangSelect_000002F0(Unk_Layout*, Unk_System*, u32, u32);
void f_DllLangSelect_000002F8(Unk_Layout*, Unk_System*, u32, u32, u32);
void f_DllLangSelect_00000300(Unk_Layout*, u32, Unk_System*);
void f_DllLangSelect_00000308(Unk_Layout*, u32, Unk_System*);
void f_DllLangSelect_00000310(Unk_Layout*, u32, const void*, u32, Unk_System*, u32);
void f_DllLangSelect_00000318(Unk_Layout*, u32);
void f_DllLangSelect_00000320(Unk_Layout*, const void*, u32);
void f_DllLangSelect_00000328(Unk_Layout*, const void*, u32, u32, u32, u32);
void f_DllLangSelect_00000330(Unk_Layout*, u32, const void*, u32);
u32 f_DllLangSelect_00000338(u8, u32);
const void* f_DllLangSelect_00000340(u32);
void f_DllLangSelect_00000350(Unk_Layout*, t_DllLangSelect_00000348*, u32);
u32 f_DllLangSelect_00000358();
void f_DllLangSelect_00000188(Unk_Layout*, u32, u32, u32, u32);
u32 f_DllLangSelect_000002D8(Unk_Layout*);
void f_DllLangSelect_00000368(t_DllLangSelect_00000360*, Unk_Heap*, void*, u32);
u32 f_DllLangSelect_00000370(Unk_Layout*, u32);
void f_DllLangSelect_00000378(t_DllLangSelect_00000360*, u32, u32);
void f_DllLangSelect_00000380(t_DllLangSelect_00000360*, u32);
void f_DllLangSelect_000001A8(t_DllLangSelect_00000360*, u32);
void f_DllLangSelect_00001418(Unk_LangScreen*, Unk_System*);
void f_DllLangSelect_00000190(Unk_Layout*, u32, u32, u32, u32);
extern const u8 data_DllLangSelect_000020FC[];
extern const u8 data_DllLangSelect_00002124[];
extern const u8 data_DllLangSelect_00002154[];
}
static void PlaceButtons(Unk_LangScreen* me, bool small) {
    if (small) {
        f_DllLangSelect_00000188(me->layout, 1, 0x82, 4, 0);
        f_DllLangSelect_00000188(me->layout, 1, 0x43, 4, 0);
    } else {
        f_DllLangSelect_00000188(me->layout, 1, 0x82, 5, 0);
        f_DllLangSelect_00000188(me->layout, 1, 0x43, 5, 0);
    }
}
extern "C" void f_DllLangSelect_00001568(Unk_LangScreen* me, Unk_System* system, u32 unused, u32 language) {
    me->layout = new (system->heap) Unk_Layout(system);
    f_DllLangSelect_000002F0(me->layout, system, 0x80, 10);
    f_DllLangSelect_000002F8(me->layout, system, 0, 0, 0);
    f_DllLangSelect_00000300(me->layout, 2, system);
    f_DllLangSelect_00000308(me->layout, 2, system);
    f_DllLangSelect_00000310(me->layout, 0, data_DllLangSelect_000020FC, 2, system, 1);
    f_DllLangSelect_00000318(me->layout, 0x10000);
    f_DllLangSelect_00000320(me->layout, data_DllLangSelect_000020FC, 2);
    f_DllLangSelect_00000328(me->layout, data_DllLangSelect_00002124, 0, 2, 1, 0);
    f_DllLangSelect_00000330(me->layout, 1, data_DllLangSelect_00002154, 1);
    me->text = new (system->heap) t_DllLangSelect_00000348(f_DllLangSelect_00000340(f_DllLangSelect_00000338(language, 0)), 0x67,
        system->heap, 1, 5);
    f_DllLangSelect_00000350(me->layout, me->text, 0);
    PlaceButtons(me, f_DllLangSelect_00000358() == 0x1A);
    f_DllLangSelect_00000188(me->layout, 1, 0x49, 13, 0);
    f_DllLangSelect_00000188(me->layout, 1, 0x4D, 14, 0);
    me->cursor = new (system->heap) t_DllLangSelect_00000360(f_DllLangSelect_000002D8(me->layout));
    f_DllLangSelect_00000368(me->cursor, system->heap, system->unk_10, 1);
    f_DllLangSelect_00000378(me->cursor, f_DllLangSelect_00000370(me->layout, 0), 0);
    f_DllLangSelect_00000380(me->cursor, 0);
    f_DllLangSelect_000001A8(me->cursor, 0);
    f_DllLangSelect_00001418(me, system);
    f_DllLangSelect_00000190(me->layout, 0, 0, 1, 1);
    f_DllLangSelect_00000190(me->layout, 1, 7, 1, 1);
    f_DllLangSelect_00000188(me->layout, 0, 0x1E, 0x19, 0);
}
