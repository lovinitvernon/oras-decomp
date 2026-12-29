#include "types.h"

// The places of six rows and one cell of a board.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Motion;
struct Unk_Key16;
struct Unk_Pane28;
struct Unk_Row12;
struct Unk_Row18;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000F28(void* a0, u8 a1);
Unk_Pane28* f_DllField_00001300(void* a0, u32 a1);
u32 f_DllField_000026C8(void* a0, u8 a1);
void f_DllField_00004400(void* a0, u32 a1, u32 a2, f32* a3);
void f_DllField_00004408(void* a0, u32 a1, u32 a2, f32* a3);
void f_DllField_0006D1EC(void* a0, void* a1, u32 a2, u32 a3);
}

extern const Unk_Row12 data_DllField_000F1428[];
extern const Unk_Row18 data_DllField_000F9988[];
extern const u32 data_DllField_000FD90C[][7];
extern const u32 data_DllField_000FD004[];
extern const u32 data_DllField_000FD00C[][7];
extern const u32 data_DllField_000F407C[];
extern const u32 data_DllField_000F409C[];
extern const u8 data_DllField_000F7580[];

struct Unk_Motion {
    u8 pad_0[0x1D8];
    u8 unk_1D8;
    u8 pad_1D9[0x7];
    u8 unk_1E0;
    u8 pad_1E1[0x3];
    u32 unk_1E4;
    u8 pad_1E8[0x3C];
    u32 unk_224;
    u8 pad_228[0x8];
    Vec3 unk_230;
    u8 unk_23C;
    u8 pad_23D[0x7];
    f32 unk_244;
};

struct Unk_Key16 {
    u32 unk_0;
    u32 pad_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_Pane28 {
    u8 pad_0[0x28];
    Vec3 unk_28;
    u8 pad_34[0x83];
    u8 unk_B7;

    void Place(const Vec3& place) {
        unk_28 = place;
        unk_B7 &= 0xCF;
    }
};

struct Unk_Row12 {
    u32 unk_0[3];
};

struct Unk_Row18 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[4];
};

extern "C" const Unk_Row12 data_DllField_000F1428[];
extern "C" const Unk_Row18 data_DllField_000F9988[];
extern "C" const u32 data_DllField_000FD90C[][7];
extern "C" const u32 data_DllField_000FD004[];
extern "C" const u32 data_DllField_000FD00C[][7];
extern "C" const u32 data_DllField_000F407C[];
extern "C" const u32 data_DllField_000F409C[];
extern "C" const u8 data_DllField_000F7580[];

struct Unk_P0 {
    u8* unk_0;
};

struct Unk_P1C {
    u8 pad_0[0x1C];
    Unk_P0* unk_1C;
};

struct Unk_P60 {
    u8 pad_0[0x60];
    Unk_P1C* unk_60;
};

struct Unk_At7EC60 {
    u8 pad_0[0x1C];
    Unk_P60* unk_1C;
    u8 pad_20[0x50];
    void* unk_70;
    u8 pad_74[0xC];
    u8 unk_80;
};

struct Unk_At85860 {
    u8 pad_0[0x17C];
    s32 unk_17C;
    u8 pad_180[0x40];
    s32 unk_1C0[2][8];
    u8 pad_200[0x10];
    u32 unk_210;
};

static void ShowRow(Unk_At7EC60* a0, u32 pane, u32 on) {
    f_DllField_0006D1EC(a0, a0->unk_70, pane, on);
}

//! DllField:0x0007EC60 f_DllField_0007EC60 set=fpreg
extern "C" void f_DllField_0007EC60(Unk_At7EC60* a0) {
    u8* save = a0->unk_1C->unk_60->unk_1C->unk_0 + 0x16AB8;
    for (s32 i = 0; i < 6; i++) {
        if (f_DllField_000026C8(save, i)) {
            Vec3 place = f_DllField_00001300(a0->unk_70, data_DllField_000F9988[f_DllField_00000F28(save, i)].unk_4)->unk_28;
            f_DllField_00001300(a0->unk_70, data_DllField_000F9988[i].unk_0)->Place(place);
            f_DllField_0006D1EC(a0, a0->unk_70, data_DllField_000F9988[i].unk_0, 1);
        } else {
            f_DllField_0006D1EC(a0, a0->unk_70, data_DllField_000F9988[i].unk_0, 0);
        }
    }
    if (a0->unk_80 == 2 || a0->unk_80 == 3 || a0->unk_80 == 1) {
        ShowRow(a0, 0xAA, 1);
    } else {
        ShowRow(a0, 0xAA, 0);
    }
}

//! DllField:0x00085860 f_DllField_00085860 set=fpreg
extern "C" void f_DllField_00085860(Unk_At85860* a0, s32 a1, s32 a2, bool a3) {
    if (a0->unk_210) {
        return;
    }
    s32 place = a1 + a2 * 40;
    s32 row = place / 200;
    s32 rest = place % 200;
    s32 line = rest / 4 + 1;
    s32 cell = rest % 4;
    f32 cells[4];
    for (s32 i = 0; i < 2; i++) {
        if (a0->unk_1C0[i][row] == -1) {
            continue;
        }
        if (row < 8 && a0->unk_1C0[i][row] < a0->unk_17C && line + 0x1F <= 0x58) {
            f_DllField_00004400(a0, a0->unk_1C0[i][row], line + 0x1F, cells);
            cells[cell] = a3 ? 1.0f : 0.0f;
            f_DllField_00004408(a0, a0->unk_1C0[i][row], line + 0x1F, cells);
        } else {
            f_DllField_00000330(0, 0, 0);
        }
    }
}
