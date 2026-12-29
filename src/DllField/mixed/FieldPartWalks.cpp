#include "types.h"

// Steps of a character that goes to its part of the map, and a command that opens a map.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.
#include "Unk_Vector3.h"

struct Unk_Flags140;
struct Unk_JCtx;

extern "C" {
void* f_DllField_00000278(u32 a0);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_00000BE8(void* a0);
u8 f_DllField_00000C30(void* a0);
void f_DllField_00000DC0(void* a0, void* a1);
Unk_JCtx* f_DllField_00001048();
bool f_DllField_00001370(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
f32 f_DllField_000013F8(void* a0);
void f_DllField_00001A90(void* a0, void* a1);
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00002940(void* a0);
void f_DllField_00002B80(void* a0, u32 a1, void* a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9);
bool f_DllField_00003620(void* a0, void* a1, void* a2);
void f_DllField_00003F98(void* a0, u32 a1);
void f_DllField_00003FA0(void* a0, u32 a1);
void* f_DllField_00003FC8(void* a0, void* a1, void* a2, u32 a3, f32 a4, f32 a5, f32 a6, u32 a7);
bool f_DllField_00004E08(void* a0, void* a1, void* a2, u32 a3);
Unk_Flags140* f_DllField_0008AED4(void* a0, u32 a1);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
void f_DllField_00090314(void* a0, void* a1, void* a2);
u32 f_DllField_00090648(void* a0, u32 a1, void* a2);
}

struct Unk_StepI {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    u8 pad_C[0x2C];
};

struct Unk_Flags140 {
    u8 pad_0[0x140];
    u32 unk_140;
};

struct Unk_J36C0 {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_JPart {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_JHold {
    u8 pad_0[0x10C];
    Unk_JPart* unk_10C;
};

struct Unk_AtA5320 {
    u8 pad_0[0x8];
    void* unk_8;
    void* unk_C;
    u8 pad_10[0x24];
    Unk_JHold* unk_34;
};

struct Unk_AtA50BCe {
    u8 pad_0[8];
    Unk_J36C0* unk_8;
    void* unk_C;
    u8 pad_10[0x18];
    union {
        s32 unk_28w;
        s16 unk_28;
    };
    u32 unk_2C;
    u8 unk_30;
    u8 pad_31[0x1F];
    s16 unk_50;
};

struct Unk_AtA51E0 {
    u8 pad_0[0x8];
    void* unk_8;
    void* unk_C;
    u8 pad_10[0x24];
    Unk_JHold* unk_34;
    u8 pad_38[0xBE];
    u8 unk_F6;
};

struct Unk_JF0 {
    u8 pad_0[0xF0];
    u16 unk_F0;
};

struct Unk_JLevel {
    u8 pad_0[0x1C];
    void* unk_1C;
    u8 pad_20[0x28];
    Unk_JF0* unk_48;
};

struct Unk_JCtx {
    u8 pad_0[0xC];
    Unk_JLevel* unk_C;
};

static f32 Mul18(f32 tile) {
    return tile * 18.0f;
}

//! DllField:0x00062684 ScrCmd_SecretBaseMapChangeForMyBaseCreate set=fpreg
extern "C" s32 ScrCmd_SecretBaseMapChangeForMyBaseCreate(void* a0, const s32* a1) {
    Unk_JCtx* context = f_DllField_00001048();
    Unk_JLevel* level = context->unk_C;
    void* save = level->unk_1C;
    Unk_JF0* player = level->unk_48;
    s32 fade = a1[1];
    s32 x = a1[2];
    s32 z = a1[3];
    u8 way = a1[4];
    u16 area = player->unk_F0;
    Unk_Vector3 place(0.0f, 0.0f, 0.0f);
    if (x < 0 || z < 0) {
        if (!f_DllField_00003620(save, player, &place)) {
            f_DllField_00000420(0, 0, 0);
        }
        place.z += 18.0f;
        way = 0;
    } else {
        place.x = Mul18(x) + 9.0f;
        place.z = Mul18(z) + 9.0f;
    }
    f_DllField_00002B80(level, area, &place, way, 0, 0, fade != 0, 1, 0, 1);
    f_DllField_00002940(context);
    return 0;
}

//! DllField:0x000A4F90 f_DllField_000A4F90
extern "C" s32 f_DllField_000A4F90(Unk_AtA50BCe* a0) {
    switch ((s16)a0->unk_28w) {
    case 0:
        a0->unk_28 = (s16)a0->unk_28w + 1;
        f_DllField_00000278(0xC);
        a0->unk_30 = 0x1A;
    case 1:
        if (!f_DllField_00001370(a0->unk_8, a0->unk_C, a0->unk_30, 0)) {
            return 0;
        }
        f_DllField_00003F98(a0->unk_C, 3);
        f_DllField_00001F00(a0->unk_C, 0);
        f_DllField_00001380(a0->unk_C, 0x58, f_DllField_00000C30(a0->unk_C));
        a0->unk_2C = f_DllField_00090648(a0->unk_8->unk_36C0, 0xB, a0->unk_C);
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        f_DllField_00001AA0(a0->unk_C, 0x1000000);
        void* body = f_DllField_00000BD0(a0->unk_C);
        if (body != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
            Unk_Flags140* part = f_DllField_0008AED4(body, 0);
            if (part != 0) {
                part->unk_140 |= 0x400;
            }
        }
        f_DllField_00003FA0(a0->unk_C, 2);
        a0->unk_50 = 0;
    }
    return 1;
}

//! DllField:0x000A50BC f_DllField_000A50BC
extern "C" s32 f_DllField_000A50BC(Unk_AtA50BCe* a0) {
    switch ((s16)a0->unk_28w) {
    case 0:
        a0->unk_28 = (s16)a0->unk_28w + 1;
        f_DllField_00000278(0xC);
        a0->unk_30 = 0x1B;
    case 1:
        if (!f_DllField_00001370(a0->unk_8, a0->unk_C, a0->unk_30, 0)) {
            return 0;
        }
        f_DllField_00003F98(a0->unk_C, 2);
        f_DllField_00001F00(a0->unk_C, 0);
        f_DllField_00001380(a0->unk_C, 0x51, f_DllField_00000C30(a0->unk_C));
        a0->unk_2C = f_DllField_00090648(a0->unk_8->unk_36C0, 0xB, a0->unk_C);
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        f_DllField_00001AA0(a0->unk_C, 0x1000000);
        void* body = f_DllField_00000BD0(a0->unk_C);
        if (body != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
            Unk_Flags140* part = f_DllField_0008AED4(body, 0);
            if (part != 0) {
                part->unk_140 |= 0x400;
            }
        }
        f_DllField_00003FA0(a0->unk_C, 2);
    }
    return 1;
}

//! DllField:0x000A51E0 f_DllField_000A51E0
extern "C" s32 f_DllField_000A51E0(Unk_AtA51E0* a0) {
    Unk_StepI from;
    f_DllField_0008F6EC(&from, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
    Unk_StepI to;
    f_DllField_00090314(&to, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
    f_DllField_00000DC0(a0->unk_C, &from);
    f32 way = f_DllField_000013F8(a0->unk_C);
    f_DllField_00001A90(&from, &to);
    void* route = f_DllField_00003FC8(a0->unk_8, a0->unk_C, &to, 0, way, 3.4028235e38f, 259.2f, 2);
    if (route != 0) {
        if (!f_DllField_00004E08(a0->unk_8, a0->unk_C, route, 0)) {
            return 0;
        }
        f_DllField_00003F98(a0->unk_C, 0x12);
        if (f_DllField_00000BE8(a0->unk_C) != 0x68) {
            f_DllField_00001F00(a0->unk_C, 0x76);
        }
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        if (f_DllField_00000BD0(a0->unk_C) != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
        }
        f_DllField_00003FA0(a0->unk_C, 0);
        f_DllField_00001AA0(a0->unk_C, 0x1000000);
        a0->unk_F6 = 0;
    } else {
        f_DllField_00000420(0, 0, 0);
    }
    return 1;
}

//! DllField:0x000A5320 f_DllField_000A5320
extern "C" s32 f_DllField_000A5320(Unk_AtA5320* a0) {
    Unk_StepI from;
    f_DllField_0008F6EC(&from, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
    Unk_StepI to;
    f_DllField_00090314(&to, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
    f_DllField_00000DC0(a0->unk_C, &from);
    f32 way = f_DllField_000013F8(a0->unk_C);
    f_DllField_00001A90(&from, &to);
    void* route = f_DllField_00003FC8(a0->unk_8, a0->unk_C, &to, 0, way, 3.4028235e38f, 259.2f, 2);
    if (route != 0) {
        if (!f_DllField_00004E08(a0->unk_8, a0->unk_C, route, 0)) {
            return 0;
        }
        f_DllField_00003F98(a0->unk_C, 0x10);
        f_DllField_00001F00(a0->unk_C, 0);
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        if (f_DllField_00000BD0(a0->unk_C) != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
        }
        f_DllField_00003FA0(a0->unk_C, 0);
        f_DllField_00001AA0(a0->unk_C, 0x1000000);
    } else {
        f_DllField_00000420(0, 0, 0);
    }
    return 1;
}
