// file: src/main/unsorted/f_DllField_0006B1C8__DllField_0x0006B1C8.cpp
#include "types.h"
// The names are guesses.
struct Unk_Heap;
struct Unk_Bag;
struct Unk_Save {
    void* data;
    u8 pad_4[0x10];
    u32 party;
    u8 pad_18[0x10];
    u32 box;
    u8 pad_2C[0x1C4];
    Unk_Bag* bag;
};
struct Unk_System {
    u8 pad_0[0x14];
    void* archive;
    u8 pad_18[4];
    Unk_Save* save;
};
struct Unk_Field {
    u8 pad_0[0x60];
    Unk_System* system;
};
struct Unk_Screen {
    u8 pad_0[0x11];
    u8 busy;
    u8 pad_12[6];
    u32 layout;
    u8 pad_1C[0x18];
    u32 touch;
    u32 Layout() const { return layout; }
};
struct Unk_MapPage {
    u8 pad_0[0xA0];
    void* upper;
    u32 unk_A4;
    void* lower;
};
struct Unk_Pair { u32 first; u32 last; };
struct Unk_Pages {
    u8 pad_0[0x1C];
    Unk_Field* field;
    u8 pad_20[4];
    u32 unk_24[3];
    u32 unk_30;
    u32 heaps;
    Unk_Heap* heap;
    u8 pad_3C[0xC];
    u8* page2;
    void* page3;
    Unk_MapPage* page1;
    void* page4;
    u8 pad_58[0x18];
    void* anime;
    void* layout;
    void* cursor;
    u8 pad_7C[4];
    u8 kind;
    u8 pad_81[0x1B];
    u8 unk_9C;
    u8 pad_9D[0xB];
    Unk_Pair time;
    u32 flags;
    u8 pad_B4[0x14];
    u32 motion;
    u8 pad_CC;
    u8 shown;
    u8 pad_CE[2];
    u32 step;
    u32 unk_D4;
    u32 unk_D8;
    u8 pad_DC[0x24];
    Unk_Screen* screen;
    u8 pad_104[0xC];
    void* window;
    u32 unk_114;
};
extern "C" {
void f_DllField_00003990(void*, u32);
bool f_DllField_000016F0(void*, u32);
u32 f_DllField_0006B1C8(Unk_Pages*, u32);
void f_DllField_00000330(u32, u32, u32);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
s32 f_DllField_00003B00(Unk_Bag*, u32);
void f_DllField_00003B08(Unk_Bag*, u32);
void f_DllField_0006D650(Unk_Pages*, u32);
void f_DllField_0006D5C0(Unk_Pages*, u32);
u32 f_DllField_0006D594(Unk_Pages*, u32, u32, u32);
Unk_Screen* f_DllField_000E5D98(Unk_Field*);
u32 f_DllField_000E5DC8(Unk_Field*);
}
static inline void Restart(Unk_Pages* me, u32 motion) {
    if (f_DllField_000016F0(me->anime, motion)) {
        f_DllField_00003990(me->anime, motion);
    }
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
struct t_DllField_000B2160 {
    t_DllField_000B2160(void* heaps, void* archive, u32 a2, void* a3, u32 a4);
    u8 pad_0[0x5E0];
};
struct t_DllField_000D5B4C {
    t_DllField_000D5B4C(void* heaps, void* archive, u32 layout, u32 effect, u32 box, u32 party, u32 a6);
    u8 pad_0[0x2FC];
};
struct t_DllField_000C9F0C {
    t_DllField_000C9F0C(void* heaps, void* archive, u32 party, u32 touch, u32 a4);
    u8 pad_0[0x2C4];
};
struct t_DllField_000B0C44 {
    t_DllField_000B0C44(void* heaps, u32 layout, Unk_Field* field, u32 box, void* archive, u32 a5, void* a6);
    u8 pad_0[0x52C];
};
//! DllField:0x0006B1C8 f_DllField_0006B1C8 set=fpreg
static u32 GetTouch(Unk_Pages* me) {
    return f_DllField_000E5D98(me->field)->touch;
}
static void SetTime(Unk_Pages* me, u32 first, u32 last) {
    me->time.first = first;
    me->time.last = last;
}
extern "C" u32 f_DllField_0006B1C8(Unk_Pages* me, u32 kind) {
    Unk_System* system = me->field->system;
    Unk_Save* save = system->save;
    switch (kind) {
    case 0:
    case 8:
        break;
    case 2:
        if (me->page2 != 0) {
            f_DllField_00000330(0, 0, 0);
        }
        SetTime(me, 0, 0x7FFFFFFF);
        me->page2 = reinterpret_cast<u8*>(new (me->heap) t_DllField_000B2160(&me->heaps, system->archive, me->unk_D8, me->unk_24, me->unk_114));
        break;
    case 3:
        if (me->page3 != 0) {
            f_DllField_00000330(0, 0, 0);
        }
        me->page3 = new (me->heap) t_DllField_000D5B4C(&me->heaps, system->archive, f_DllField_000E5D98(me->field)->Layout(), f_DllField_000E5DC8(me->field), save->box, save->party, me->unk_114);
        break;
    case 1:
        if (me->page1 != 0) {
            f_DllField_00000330(0, 0, 0);
        }
        me->page1 = reinterpret_cast<Unk_MapPage*>(new (me->heap) t_DllField_000C9F0C(&me->heaps, system->archive, save->party, GetTouch(me), me->unk_114));
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        if (me->page4 == 0) {
            Unk_Bag* bag = save->bag;
            if (f_DllField_00003B00(bag, 0) + 4 != me->kind) {
                f_DllField_00003B08(bag, me->kind - 4);
            }
            me->page4 = new (me->heap) t_DllField_000B0C44(&me->heaps, f_DllField_000E5D98(me->field)->Layout(), me->field, save->box, system->archive, me->unk_114, &me->unk_30);
        }
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    f_DllField_0006D650(me, kind);
    f_DllField_0006D5C0(me, kind);
    Restart(me, 0xA);
    Restart(me, 0xB);
    f_DllField_0006D594(me, 2, 0x84, 0);
    return f_DllField_0006D594(me, 2, 0x88, 0);
}
