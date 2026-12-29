#include "types.h"

// Which way a character came from, and what lies around a place.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_QMat;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000C30(void* a0);
void f_DllField_00000CA8(void* a0, u32 a1, void* a2, u32 a3);
u32 f_DllField_00000D58(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00000D60(void* a0, void* a1, u32* a2);
bool f_DllField_00000D68(u32 a0);
bool f_DllField_00000D70(u32 a0);
void f_DllField_000776F4(void* a0, u32 a1, u32 a2);
void f_DllField_0008F450(Unk_QMat* a0, s32 a1, s32 a2);
void f_DllField_0008F50C(Unk_QMat* a0, const Unk_QMat* a1);
void f_DllField_0008F6EC(Unk_QMat* a0, void* a1, void* a2);
}

struct Unk_QMat {
    f32 unk_0[14];
};

struct Unk_QLook {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_QBodyL {
    u8 pad_0[0x10C];
    Unk_QLook* unk_10C;
};

struct Unk_At1918C {
    u8 pad_0[0x34];
    Unk_QBodyL* unk_34;
};

struct Unk_QSpotE {
    u8 pad_0[0xE54];
    s8 unk_E54;
    u8 pad_E55[0x173];
    u8 unk_FC8;
};

struct Unk_QFieldE {
    u8 pad_0[0x100];
    Unk_QSpotE* unk_100;
};

struct Unk_At75E84 {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[4];
    u8 unk_14;
    u8 pad_15[0x1F];
    Unk_QFieldE* unk_34;
};

static bool IsBackR(u32 way, const u8* to) {
    switch (way) {
    case 0:
        if (*to == 1) {
            return true;
        }
        break;
    case 1:
        if (*to == 0) {
            return true;
        }
        break;
    case 2:
        if (*to == 3) {
            return true;
        }
        break;
    case 3:
        if (*to == 2) {
            return true;
        }
        break;
    case 4:
        if (*to == 7) {
            return true;
        }
        break;
    case 7:
        if (*to == 4) {
            return true;
        }
        break;
    case 5:
        if (*to == 6) {
            return true;
        }
        break;
    case 6:
        if (*to == 5) {
            return true;
        }
        break;
    }
    return false;
}

//! DllField:0x0001918C f_DllField_0001918C set=fpreg
extern "C" u32 f_DllField_0001918C(Unk_At1918C* a0, void* a1, u32 a2) {
    Unk_QMat place;
    f_DllField_0008F6EC(&place, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
    f_DllField_00000CA8(a1, a2, &place, 1);
    if (f_DllField_00000D58(a1, &place, a2, 1, 0) & 4) {
        return 1;
    }
    s32 wide = 2;
    s32 deep = 2;
    u32 kind;
    bool missing = false;
    bool found = false;
    for (s32 i = 0; i < deep; i++) {
        Unk_QMat side;
        f_DllField_0008F6EC(&side, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
        f_DllField_0008F50C(&side, &place);
        f_DllField_0008F450(&side, 0, i);
        for (s32 j = 0; j < wide; j++) {
            Unk_QMat spot;
            f_DllField_0008F6EC(&spot, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
            f_DllField_0008F50C(&spot, &side);
            f_DllField_0008F450(&spot, j, 0);
            f_DllField_00000D60(a1, &spot, &kind);
            if (!f_DllField_00000D68(kind)) {
                missing = true;
            } else if (f_DllField_00000D70(kind)) {
                found = true;
            } else {
                return 1;
            }
        }
    }
    if (!found) {
        return 0;
    }
    return !missing ? 3 : 2;
}

//! DllField:0x00075E84 f_DllField_00075E84
extern "C" void f_DllField_00075E84(Unk_At75E84* a0, const u8* a1) {
    if (*a1 == 9) {
        f_DllField_00000330(0, 0, 0);
        a0->unk_14 = 0;
        return;
    }
    Unk_QSpotE* spot = a0->unk_34->unk_100;
    if (spot->unk_E54 != -1 && spot->unk_FC8 == 1) {
        if (IsBackR(f_DllField_00000C30(a0->unk_C), a1)) {
            f_DllField_000776F4(a0, 0xA, *a1);
        } else {
            f_DllField_000776F4(a0, 8, *a1);
        }
    } else {
        f_DllField_000776F4(a0, 0x65, *a1);
    }
    a0->unk_14 = 2;
}
