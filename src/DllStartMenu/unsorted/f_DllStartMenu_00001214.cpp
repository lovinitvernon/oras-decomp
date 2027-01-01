// file: src/main/unsorted/f_DllStartMenu_00001214__DllStartMenu_0x00001214.cpp
#include "types.h"
// Structure and member names are guesses.
struct Unk_Kind { u16 unk_0; u16 id; };
struct Unk_Menu { u8 pad_0[0x5C]; void* layout; u8 pad_60[0x58]; u8** save; };
class t_DllStartMenu_00000348 {
public:
    t_DllStartMenu_00000348(void* heap, u32 a);
    u8 unk_0[0xDFA4];
};
class t_DllStartMenu_00000390 {
public:
    t_DllStartMenu_00000390(void* heap);
    virtual ~t_DllStartMenu_00000390();
    u8 unk_4[0x24];
};
typedef t_DllStartMenu_00000348 Unk_File;
typedef t_DllStartMenu_00000390 Unk_Words;
extern "C" {
void f_DllStartMenu_00000300(void*);
void f_DllStartMenu_000001D8(void*, u32);
void* f_DllStartMenu_00000308(void*);
void f_DllStartMenu_00000310(void*, u32, u32);
void f_DllStartMenu_00000318(void*, u32, u32, u32);
bool f_DllStartMenu_00000320(void*);
const Unk_Kind* f_DllStartMenu_00000328(void*);
const u16* f_DllStartMenu_00000330(void*, u32);
const Unk_Kind* f_DllStartMenu_00000338(void*);
void* f_DllStartMenu_00000340(u32, void*, u32);
void f_DllStartMenu_00000350(void*, u32);
void* f_DllStartMenu_00000358(void*);
void f_DllStartMenu_00000360(void*, u32, void*);
void* f_DllStartMenu_00000368(void*);
void f_DllStartMenu_000002B8(void*);
u32 f_DllStartMenu_00000370(void*);
void f_DllStartMenu_00000378(void*, u32, u32, u32, u32, u32);
bool f_DllStartMenu_00000380(void*);
u32 f_DllStartMenu_00000388(void*);
void f_DllStartMenu_00000398(Unk_Words*, void*);
u32 f_DllStartMenu_000003A0(void*, Unk_Words*, u32);
void f_DllStartMenu_000001B0(void*, u32, u32, u32);
u32 f_DllStartMenu_000003A8(void*);
u32 f_DllStartMenu_000003B0(void*);
}
inline void* operator new(u32 size, void* heap) throw() {
    return f_DllStartMenu_00000340(size, heap, 1);
}
//! DllStartMenu:0x00001214 f_DllStartMenu_00001214 set=fpreg
static void SetText(Unk_Menu* me, u32 pane, u32 text) {
    f_DllStartMenu_00000318(me, 0, pane, text);
}
extern "C" void f_DllStartMenu_00001214(Unk_Menu* me, void* heap, void* player, u32 name, void* money, void* time, void* dex, u32 hasDex) {
    f_DllStartMenu_00000300(me->layout);
    f_DllStartMenu_000001D8(me->layout, 0);
    void* text = f_DllStartMenu_00000308(me->layout);
    f_DllStartMenu_00000310(me->layout, 0, name);
    SetText(me, 0x20, 7);
    u32 picture;
    if (f_DllStartMenu_00000320(player)) {
        const Unk_Kind* kind = f_DllStartMenu_00000328(player);
        if (*f_DllStartMenu_00000330(*me->save + 0x13140, 0x40A6) == 8) {
            picture = 6;
        } else {
            picture = kind->id;
        }
    } else {
        picture = f_DllStartMenu_00000338(player)->id;
    }
    Unk_File* file = new (heap) Unk_File(heap, 1);
    f_DllStartMenu_00000350(file, picture);
    f_DllStartMenu_00000360(text, 0, f_DllStartMenu_00000358(file));
    if (file != 0) {
        f_DllStartMenu_000002B8(f_DllStartMenu_00000368(file));
    }
    SetText(me, 0x24, 8);
    SetText(me, 0x1E, 0);
    SetText(me, 0x38, 0xE);
    SetText(me, 0x3A, 0xF);
    SetText(me, 0x3C, 0xD);
    SetText(me, 0x22, 1);
    SetText(me, 0x2C, 2);
    SetText(me, 0x28, 3);
    SetText(me, 0x2A, 4);
    SetText(me, 0x26, 5);
    SetText(me, 0x34, 6);
    f_DllStartMenu_00000378(me->layout, 0, f_DllStartMenu_00000370(money), 1, 0, 1);
    SetText(me, 0x2E, 9);
    if (hasDex != 0) {
        u32 count;
        if (f_DllStartMenu_00000380(dex)) {
            count = f_DllStartMenu_00000388(dex);
        } else {
            Unk_Words* words = new (heap) Unk_Words(heap);
            f_DllStartMenu_00000398(words, heap);
            count = f_DllStartMenu_000003A0(dex, words, 1);
            delete words;
        }
        f_DllStartMenu_00000378(me->layout, 0, count, 3, 0, 1);
        SetText(me, 0x30, 0xA);
    } else {
        f_DllStartMenu_000001B0(me->layout, 0, 0x60, 0);
        f_DllStartMenu_000001B0(me->layout, 0, 0x28, 0);
        f_DllStartMenu_000001B0(me->layout, 0, 0x30, 0);
        f_DllStartMenu_000001B0(me->layout, 0, 0x2A, 0);
    }
    f_DllStartMenu_00000378(me->layout, 0, f_DllStartMenu_000003A8(time), 3, 0, 1);
    SetText(me, 0x32, 0xB);
    f_DllStartMenu_00000378(me->layout, 0, f_DllStartMenu_000003B0(time), 2, 2, 1);
    SetText(me, 0x36, 0xC);
    f_DllStartMenu_00000318(me, 1, 0x18, 0x16);
}
