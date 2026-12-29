// file: src/main/unsorted/f_DllField_000A7788__DllField_0x000A7788.cpp
#include "types.h"

// One step of a character that is moved by the keys. All names are guesses.

struct Unk_Pad {
    u8 pad_0[5];
    u8 unk_5;
    u8 pad_6[0x32];
};
struct Unk_Map {
    u8 pad_0[0xE54];
    s8 unk_E54;
    u8 pad_E55[0x173];
    u8 unk_FC8;
};
struct Unk_MapOwner {
    u8 pad_0[0x100];
    Unk_Map* unk_100;
};
struct Unk_Walker {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[4];
    u8 unk_14;
    u8 pad_15[3];
    u16 unk_18;
    u16 unk_1A;
    u16 unk_1C;
    u16 unk_1E;
    u8 pad_20[4];
    u8 unk_24;
    u8 pad_25[0xF];
    Unk_MapOwner* unk_34;
    u8 pad_38[0xBE];
    u8 unk_F6;
    u8 pad_F7[0x399];
    u8 unk_490;
};
extern "C" {
void f_DllField_000A3814(Unk_Walker* me, const Unk_Pad* pad);
void f_DllField_000A5A38(Unk_Walker* me, u32 key, const Unk_Pad* pad);
void f_DllField_000A2A88(Unk_Walker* me, u32 key, const Unk_Pad* pad);
u32 f_DllField_0008E220(Unk_Walker* me, Unk_Pad* last);
void f_DllField_000A48B4(Unk_Walker* me, u32 key, const Unk_Pad* pad);
void f_DllField_000A553C(Unk_Walker* me, u32 key, const Unk_Pad* pad);
void f_DllField_000A3FD8(Unk_Walker* me, u32 key, const Unk_Pad* pad);
void f_DllField_000A6430(Unk_Walker* me, u32 key, const Unk_Pad* pad);
void f_DllField_000A2B84(Unk_Walker* me, u32 key, const Unk_Pad* pad);
void f_DllField_000A1C00(Unk_Walker* me, u32 key, const Unk_Pad* pad);
u32 f_DllField_00000C30(void* owner);
void f_DllField_000776F4(Unk_Walker* me, u32 effect, u32 kind);
void f_DllField_000A6318(Unk_Walker* me, u32 key, const Unk_Pad* pad);
void f_DllField_000A4C88(Unk_Walker* me, u32 key, const Unk_Pad* pad);
void f_DllField_000A5DD8(Unk_Walker* me, const Unk_Pad* pad);
void* f_DllField_00000BD0(void* owner);
void f_DllField_0009018C(void* model, u32 on);
void f_DllField_000A3308(Unk_Walker* me, u32 key, const Unk_Pad* pad);
s32 f_DllField_00004E38(const void* a, const void* b, u32 size);
}

//! DllField:0x000A7788 f_DllField_000A7788 set=fpreg
static void EndTurn(Unk_Walker* me) {
    f_DllField_000776F4(me, 0x70, f_DllField_00000C30(me->unk_C));
    me->unk_14 = 0;
    me->unk_F6 = 0;
}
static void HideModel(Unk_Walker* me, u32 on) {
    if (f_DllField_00000BD0(me->unk_C) != 0) {
        f_DllField_0009018C(f_DllField_00000BD0(me->unk_C), on);
    }
}
static void ClearMark(Unk_Walker* me, u8& mark, u8 off) {
    if (mark) {
        mark = off;
        HideModel(me, off);
    }
}
static void EndRide(Unk_Walker* me) {
    u32 kind = f_DllField_00000C30(me->unk_C);
    ClearMark(me, me->unk_490, 0);
    f_DllField_000776F4(me, 0x86, kind);
    me->unk_14 = 0;
}
static void Ride(Unk_Walker* me, u16 key, const Unk_Pad* pad) {
    switch (key) {
    case 1:
        EndRide(me);
        break;
    case 3:
        f_DllField_000A5DD8(me, pad);
        break;
    }
}
static void Turn(Unk_Walker* me, u16 key) {
    if (key == 1) {
        EndTurn(me);
    }
}
static u32 CountOf(const Unk_Walker* me, u32 key) {
    if (me->unk_18 != key) {
        return 0;
    }
    return me->unk_1A + 1;
}
extern "C" void f_DllField_000A7788(Unk_Walker* me, u16 key, Unk_Pad* last, const Unk_Pad* pad) {
    u8 state = me->unk_24;
    f_DllField_000A3814(me, pad);
    switch (state) {
    case 0: {
        Unk_Map* map = me->unk_34->unk_100;
        if (map->unk_E54 == -1 || map->unk_FC8 == 1) {
            f_DllField_000A2A88(me, key, pad);
        } else {
            f_DllField_000A5A38(me, key, pad);
        }
        break;
    }
    case 1:
        if (!f_DllField_0008E220(me, last)) {
            f_DllField_000A48B4(me, key, pad);
        } else {
            f_DllField_000A553C(me, key, pad);
        }
        break;
    case 2:
        if (f_DllField_0008E220(me, last)) {
            f_DllField_000A553C(me, key, pad);
        } else {
            f_DllField_000A3FD8(me, key, pad);
        }
        break;
    case 12:
        f_DllField_000A6430(me, key, pad);
        break;
    case 3:
        f_DllField_000A2B84(me, key, pad);
        break;
    case 4:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
        f_DllField_000A1C00(me, key, pad);
        break;
    case 5:
        Turn(me, key);
        break;
    case 7:
        f_DllField_000A6318(me, key, pad);
        break;
    case 6:
        f_DllField_000A4C88(me, key, pad);
        break;
    case 9:
        Ride(me, key, pad);
        break;
    case 11:
        f_DllField_000A3308(me, key, pad);
        break;
    case 8:
    case 10:
        break;
    }
    me->unk_1A = CountOf(me, key);
    if (me->unk_18 != key) {
        me->unk_18 = key;
    }
    if (pad->unk_5 & 0xF0) {
        me->unk_1E = pad->unk_5 & 0xF;
    }
    me->unk_1C = f_DllField_00004E38(last, pad, 0x38);
}
