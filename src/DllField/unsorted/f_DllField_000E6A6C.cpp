// file: src/main/unsorted/f_DllField_000E6A6C__DllField_0x000E6A6C.cpp
#include "types.h"
// Hands a drawing order for a character to the step of its kind. Names are guesses.
struct Unk_Drawer {
    u8 pad_0[0xC];
    void* character;
};
extern "C" {
void f_DllField_00005BD8(void*, u8*, void*, void*, void*);
void f_DllField_00005BE0(void*, u8*, void*, void*, void*, u32, u32);
void f_DllField_000020E0(void*, u8*, void*, void*, void*, u32, u32);
void f_DllField_00005BE8(void*, u8*, void*, void*, void*);
void f_DllField_00002248(void*, u8*, void*, void*, void*, u32, u32);
void f_DllField_00002108(void*, u8*, void*, void*, void*, u32);
void f_DllField_000021A8(void*, u8*, void*, void*, void*, u32);
void f_DllField_00002130(void*, u8*, void*, void*, void*);
void f_DllField_000021B0(void*, u8*, void*, void*, void*, u32);
void f_DllField_000021C0(void*, u8*, void*, void*, void*, u32);
void f_DllField_00002230(void*, u8*, void*, void*, void*, u32, u32);
void f_DllField_00000330(u32, u32, u32);
}
//! DllField:0x000E6A6C f_DllField_000E6A6C set=fpreg
extern "C" void f_DllField_000E6A6C(Unk_Drawer* me, u32 kind, u8* place, void* a, void* b, void* c) {
    switch (kind) {
    case 1:
        f_DllField_00005BD8(me->character, place + 8, a, b, c);
        break;
    case 2:
        f_DllField_00005BE0(me->character, place + 8, a, b, c, 1, 0);
        break;
    case 3:
        f_DllField_000020E0(me->character, place + 8, a, b, c, 1, 0);
        break;
    case 4:
        f_DllField_00005BE8(me->character, place + 8, a, b, c);
        break;
    case 6:
        f_DllField_00002248(me->character, place + 8, a, b, c, 1, 0);
        break;
    case 8:
        f_DllField_00002108(me->character, place + 8, a, b, c, 1);
        break;
    case 9:
        f_DllField_000021A8(me->character, place + 8, a, b, c, 1);
        break;
    case 10:
        f_DllField_00002130(me->character, place + 8, a, b, c);
        break;
    case 11:
        f_DllField_000021B0(me->character, place + 8, a, b, c, 0);
        break;
    case 13:
        f_DllField_000021C0(me->character, place + 8, a, b, c, 0);
        break;
    case 7:
    case 12:
        f_DllField_00002230(me->character, place + 8, a, b, c, 1, 0);
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        f_DllField_00005BE0(me->character, place + 8, a, b, c, 1, 0);
        break;
    }
}
