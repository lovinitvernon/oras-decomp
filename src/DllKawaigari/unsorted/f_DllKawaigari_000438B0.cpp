// file: src/main/unsorted/f_DllKawaigari_000438B0__DllKawaigari_0x000438B0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllKawaigari:0x000438B0 f_DllKawaigari_000438B0 set=fpreg
extern "C" {
void* f_DllKawaigari_00000290(u32 size, void* heap);
void* f_DllKawaigari_00000D48(u32 size, void* heap, u32 a2);
const void* f_DllKawaigari_00000D60(u32 kind);
}
struct Unk_Heap;
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllKawaigari_00000290(size, heap); }
struct Unk_Owner { u32 unk_0; Unk_Heap* heap; };
inline void* operator new(__typeof__(sizeof(0)) size, const Unk_Owner& owner) throw() { return f_DllKawaigari_00000290(size, owner.heap); }
inline void* operator new(__typeof__(sizeof(0)) size, const Unk_Owner& owner, u32 mode) throw() { return f_DllKawaigari_00000D48(size, owner.heap, mode); }
struct t_DllKawaigari_00000D68 {
    t_DllKawaigari_00000D68(const void* file, u32 number, Unk_Heap* heap, u8 a3, u32 a4);
    u8 unk_0[0x28];
};
struct t_DllKawaigari_00000D70 { t_DllKawaigari_00000D70(Unk_Heap* heap); u8 unk_0[0x28]; };
struct t_DllKawaigari_00000D78 { t_DllKawaigari_00000D78(Unk_Heap* heap); u8 unk_0[8]; };
struct Unk_Word { u32 value; };
struct t_DllKawaigari_00000D80 { t_DllKawaigari_00000D80(const Unk_Word& word, u32 a1, u32 a2); u32 unk_0; };
struct Unk_Screen;
struct t_DllKawaigari_00000D88 {
    t_DllKawaigari_00000D88(Unk_Heap* heap, Unk_Screen* screen, u32 a2, u32 count, u32 a4);
    u8 unk_0[0xC];
};
struct t_DllKawaigari_000002E8 {
    t_DllKawaigari_000002E8(Unk_Heap* heap, u32 file, u32 a2);
    virtual ~t_DllKawaigari_000002E8();
    u8 unk_4[0x74];
};
struct Unk_Setup : Unk_Owner {
    Unk_Screen* screen;
    u32 unk_C;
    u32 unk_10;
};
struct Unk_Pane {
    u8 pad_0[0xB7];
    u8 flags;
};
struct Unk_Layout { void* root; };
struct Unk_Row { u32 id; u32 unk_4; };
struct Unk_View {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_Setup setup;
    t_DllKawaigari_00000D78* unk_20;
    t_DllKawaigari_00000D80* unk_24;
    u8 pad_28[0x10];
    Unk_Layout* layout;
    t_DllKawaigari_00000D68* unk_3C;
    t_DllKawaigari_00000D68* unk_40;
    t_DllKawaigari_00000D70* unk_44;
    u8 pad_48[4];
    u32 unk_4C;
    u8 pad_50[0xC];
    u32 unk_5C;
    u32 unk_60;
    u32 unk_64;
    u32 unk_68;
    u32 unk_6C;
    u8 pad_70[0xC];
    t_DllKawaigari_00000D88* icons;
    u8 pad_80[0xD];
    u8 unk_8D;
    u8 pad_8E[0xE];
    u32 unk_9C;
    f32 unk_A0;
    u8 unk_A4;
};
extern "C" {
extern const Unk_Word data_DllKawaigari_000E0958;
extern const Unk_Row data_DllKawaigari_000E0F40[];
void f_DllKawaigari_00042138(Unk_View* me);
void f_DllKawaigari_000429EC(Unk_View* me);
void f_DllKawaigari_00041A18(Unk_View* me);
void f_DllKawaigari_00000D90(t_DllKawaigari_00000D88* icons, Unk_Screen* screen, u32 at, t_DllKawaigari_000002E8* source, u32 number, u32 a5);
void f_DllKawaigari_00042F30(Unk_View* me);
void f_DllKawaigari_0001D7C8(Unk_View* me, u32 a1, u32 a2, u32 a3);
Unk_Pane* f_DllKawaigari_00000248(void* root, u32 id);
}
static void MakeText(Unk_View* me) {
    Unk_Word word = data_DllKawaigari_000E0958;
    me->unk_24 = new (me->setup) t_DllKawaigari_00000D80(word, me->setup.unk_C, me->setup.unk_10);
}
static void MakeIcons(Unk_View* me) {
    me->icons = new (me->setup) t_DllKawaigari_00000D88(me->setup.heap, me->setup.screen, 0x2028, 0x1A, 0);
    t_DllKawaigari_000002E8* source = new (me->setup, 1) t_DllKawaigari_000002E8(me->setup.heap, 0x92, 1);
    for (u32 i = 0; i < 0x1A; i++) {
        f_DllKawaigari_00000D90(me->icons, me->setup.screen, i, source, i, 1);
    }
    delete source;
}
static void First(Unk_View* me, u32 a2, u32 a4, const f32& time) {
    me->unk_0 = a2;
    me->unk_A0 = time;
    me->unk_4 = a4;
    me->unk_4C = 0;
    me->unk_8D = 0;
    me->unk_9C = 0;
    me->unk_A4 = 0;
}
static void Second(Unk_View* me, u32 a3, const Unk_Setup& setup) {
    me->unk_8 = a3;
    me->setup = setup;
    me->unk_60 = 0;
    me->unk_64 = 0;
    me->unk_68 = 0;
    me->unk_6C = 0;
    me->unk_5C = 0;
}
extern "C" Unk_View* f_DllKawaigari_000438B0(Unk_View* me, Unk_Setup setup, u32 a2, u32 a3, u32 a4) {
    First(me, a2, a4, 0.0f);
    Second(me, a3, setup);
    me->unk_3C = new (setup.heap) t_DllKawaigari_00000D68(f_DllKawaigari_00000D60(8), 0x7C, me->setup.heap, 0, 5);
    me->unk_40 = new (me->setup) t_DllKawaigari_00000D68(f_DllKawaigari_00000D60(8), 0x68, me->setup.heap, 0, 5);
    me->unk_44 = new (me->setup) t_DllKawaigari_00000D70(me->setup.heap);
    me->unk_20 = new (me->setup) t_DllKawaigari_00000D78(me->setup.heap);
    MakeText(me);
    f_DllKawaigari_00042138(me);
    f_DllKawaigari_000429EC(me);
    f_DllKawaigari_00041A18(me);
    MakeIcons(me);
    f_DllKawaigari_00042F30(me);
    f_DllKawaigari_0001D7C8(me, 1, 0x39, 0);
    f_DllKawaigari_0001D7C8(me, 1, 0x3B, 1);
    f_DllKawaigari_0001D7C8(me, 1, 0x3D, 2);
    f_DllKawaigari_0001D7C8(me, 1, 0x41, 3);
    f_DllKawaigari_0001D7C8(me, 1, 0x43, 4);
    f_DllKawaigari_0001D7C8(me, 1, 0x45, 5);
    f_DllKawaigari_0001D7C8(me, 1, 0x47, 6);
    for (s32 i = 0; i < 0x16; i++) {
        Unk_Pane* pane = f_DllKawaigari_00000248(me->layout->root, data_DllKawaigari_000E0F40[i].id);
        pane->flags = pane->flags & 0xFE;
    }
    return me;
}
