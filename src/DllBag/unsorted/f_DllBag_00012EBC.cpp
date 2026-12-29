// file: src/main/unsorted/f_DllBag_00012EBC__DllBag_0x00012EBC.cpp
#include "types.h"

// The status page of a team member in the bag. All names are guesses.

//! DllBag:0x00012EBC f_DllBag_00012EBC set=fpreg
struct Unk_BagTeam {
    u8 unk_0[8];
    void* layout;
    u8 unk_C[0x14];
    void* icons;
    u32 shown[6];
};
extern "C" {
u32 f_DllBag_000001F8(const void*, u32, u32);
void* f_DllBag_00000200(void*, u32);
void* f_DllBag_00000208(void*, u32);
void f_DllBag_00000210(void*, u32, const void*, u32, void*, u32, u32, u32);
void f_DllBag_000009D8(void*, u32, void*, u32, u32);
u16 f_DllBag_00000220(const void*);
void f_DllBag_000001E8(void*, u32, u32, u32);
u8 f_DllBag_00000458(const void*);
void f_DllBag_00000548(void*, u32, u32, u32, u32, u32, u32, u32, u32);
u32 f_DllBag_000009C8(const void*);
u32 f_DllBag_00000470(const void*);
void* f_DllBag_00000300(void*, u32);
void f_DllBag_000009E0(const void*, void*);
void f_DllBag_00000718(void*, u32, u32, void*);
u32 f_DllBag_00000A30(const void*);
u32 f_DllBag_000009D0(const void*);
void f_DllBag_00000840(void*, u32, u32, u32, u32);
void f_DllBag_00000A38(void*, u32, u32, u32);
}
extern "C" void f_DllBag_00012EBC(Unk_BagTeam* me, const void* member, u32 slot) {
    u32 icon = f_DllBag_000001F8(member, 0, 0);
    if (me->shown[slot] != icon) {
        f_DllBag_00000210(me->icons, slot, member, 0, f_DllBag_00000208(f_DllBag_00000200(me->layout, 1), 0xBA), 0, 0, 0);
        me->shown[slot] = icon;
    } else {
        f_DllBag_000009D8(me->icons, slot, f_DllBag_00000208(f_DllBag_00000200(me->layout, 1), 0xBA), 0, 0);
    }
    switch (f_DllBag_00000220(member)) {
    case 0:
        f_DllBag_000001E8(me->layout, 1, 0xC0, 0);
        break;
    default:
        f_DllBag_000001E8(me->layout, 1, 0xC0, 1);
        break;
    }
    f_DllBag_00000548(me->layout, 1, 0xF1, 0x9E, f_DllBag_00000458(member), 3, 0, 0, 1);
    if (f_DllBag_000009C8(member) != 0 || f_DllBag_00000470(member) == 0) {
        f_DllBag_00000840(me->layout, 1, 0xBC, 5, f_DllBag_000009D0(member));
        f_DllBag_000001E8(me->layout, 1, 0xBC, 1);
        f_DllBag_000001E8(me->layout, 1, 0xEF, 0);
        f_DllBag_000001E8(me->layout, 1, 0xF1, 0);
    } else {
        f_DllBag_000001E8(me->layout, 1, 0xBC, 0);
        f_DllBag_000001E8(me->layout, 1, 0xEF, 1);
        f_DllBag_000001E8(me->layout, 1, 0xF1, 1);
    }
    void* text = f_DllBag_00000300(me->layout, 0);
    f_DllBag_000009E0(member, text);
    f_DllBag_00000718(me->layout, 1, 0xB2, text);
    switch (f_DllBag_00000A30(member)) {
    case 0:
        f_DllBag_00000A38(me->layout, 1, 0x11F, 0x15);
        f_DllBag_000001E8(me->layout, 1, 0x11F, 1);
        break;
    case 1:
        f_DllBag_00000A38(me->layout, 1, 0x11F, 0x16);
        f_DllBag_000001E8(me->layout, 1, 0x11F, 1);
        break;
    default:
        f_DllBag_000001E8(me->layout, 1, 0x11F, 0);
        break;
    }
}
