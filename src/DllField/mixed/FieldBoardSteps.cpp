#include "types.h"

// Steps of boards of the field module. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

class Unk_Freed;
class Unk_Vt8b;
struct Unk_Row22;

extern "C" {
void f_DllField_00000508(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000510(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
void f_DllField_000008A0(void* a0, u32 a1, bool a2);
void f_DllField_000039C8(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00003A00(void* a0, u32 a1, bool a2);
u32 f_DllField_00003A30(void* a0);
u32 f_DllField_00003A38(void* a0, u32 a1);
u32 f_DllField_00005248(void* a0, u32 a1);
u32 f_DllField_00070880(void* a0);
}

extern const Unk_Row22 data_DllField_000F1E24[0x4C];
extern const s32 data_DllField_000F6E04[8];
extern const u32 data_DllField_000FBAB4[4];

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

class Unk_Vt8b {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_Board5C {
    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x18];
    u8 unk_78;
    u8 unk_79;
    u8 pad_7A[0xA];
    u32 unk_84;
    u8 unk_88;
};

static void Open(Unk_Board5C* a0, u32 a1) {
    a0->unk_84 = a1;
    f_DllField_00000508(a0->unk_5C, 0, a1, 0);
    f_DllField_00000510(a0->unk_5C, 0, a1, 1, 1);
}

struct Unk_At6E8A8 {
    u8 pad_0[0xC0];
    void* unk_C0;
};

struct Unk_Row22 {
    u8 unk_0;
    u8 pad_1[0x5];
    u16 unk_6;
    u8 pad_8[0x6];
    u16 unk_E;
    u8 pad_10[0x10];
    u16 unk_20;
};

extern "C" const Unk_Row22 data_DllField_000F1E24[0x4C];

struct Unk_AtB6E44 {
    u8 pad_0[0x20];
    void* unk_20;
    u8 pad_24[0x32];
    u8 unk_56;
    u8 pad_57[0x9];
    u8 unk_60;
};

extern "C" const s32 data_DllField_000F6E04[8];

class Unk_VtS {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(u32 a1, void* a2, u32 a3);
    virtual u32 vfC(u32 a1);
};

struct Unk_Snd14 {
    u32 unk_0;
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
    u32 unk_8[3];
};

struct Unk_Snds {
    Unk_VtS* unk_0;
    Unk_Snd14 unk_4[0x15];
};

struct Unk_At6A0D0 {
    u8 pad_0[0x194];
    Unk_Snds* unk_194;
};

extern "C" const u32 data_DllField_000FBAB4[4];

static void PutA(Unk_At6E8A8* a0, u32 id, bool on) {
    f_DllField_000008A0(a0->unk_C0, id, on);
}

static void PutB(Unk_At6E8A8* a0, u32 id, bool on) {
    f_DllField_00003A00(a0->unk_C0, id, on);
}

//! DllField:0x000113B0 f_DllField_000113B0 set=fpreg
extern "C" void f_DllField_000113B0(Unk_Board5C* a0) {
    if (a0->unk_88 == 4) {
        Open(a0, 7);
    } else if (a0->unk_88 == 3) {
        Open(a0, 5);
    } else if (a0->unk_88 == 2) {
        Open(a0, 3);
    } else {
        Open(a0, 1);
    }
}

//! DllField:0x0006A0D0 f_DllField_0006A0D0 set=fpreg
extern "C" void f_DllField_0006A0D0(Unk_At6A0D0* a0) {
    Unk_Snds* all = a0->unk_194;
    for (s32 i = 0; i < 0x15; i++) {
        Unk_Snd14* row = &all->unk_4[i];
        switch (row->unk_4) {
        case 0:
            break;
        case 1:
            if (!f_DllField_00003A30(all->unk_0)) {
                break;
            }
            if (!all->unk_0->vfC(i) && !f_DllField_00003A38(all->unk_0, i)) {
                break;
            }
            all->unk_0->vf8(i, row->unk_8, row->unk_7 != 0);
            row->unk_4 = 2;
        case 2:
            if (all->unk_0->vfC(i)) {
                if (row->unk_6 == 1) {
                    f_DllField_000039C8(all->unk_0, i, row->unk_0, 0, 0);
                }
                row->unk_4 = 0;
            }
            break;
        }
    }
}

//! DllField:0x0006E8A8 f_DllField_0006E8A8
extern "C" void f_DllField_0006E8A8(Unk_At6E8A8* a0, u32 a1) {
    switch (a1) {
    case 3:
    case 8:
    case 13:
        PutA(a0, 0x16, 1);
        PutA(a0, 0x17, 1);
        PutB(a0, 0x18, 1);
        break;
    case 4:
    case 9:
    case 14:
        PutA(a0, 0x16, 1);
        PutB(a0, 0x17, 1);
        PutB(a0, 0x18, 1);
        break;
    case 5:
    case 10:
    case 15:
        PutB(a0, 0x16, 1);
        PutB(a0, 0x17, 1);
        PutB(a0, 0x18, 1);
        break;
    default:
        PutA(a0, 0x16, 1);
        PutA(a0, 0x17, 1);
        PutA(a0, 0x18, 1);
        break;
    }
}

//! DllField:0x000B6E44 f_DllField_000B6E44
extern "C" u32 f_DllField_000B6E44(Unk_AtB6E44* a0) {
    void* view = a0->unk_20;
    u32 next = 0;
    if (!f_DllField_00070880(a0) || f_DllField_00005248(view, 1)) {
        switch (a0->unk_60) {
        case 12:
        case 15:
            if (a0->unk_56) {
                next = 0x2C;
                break;
            }
            f_DllField_00000568(1, 4, 1, 0);
            a0->unk_56 = 1;
            break;
        case 13:
        case 14:
            if (a0->unk_56) {
                next = 0x2B;
                break;
            }
            f_DllField_00000568(1, 4, 1, 0);
            a0->unk_56 = 1;
            break;
        case 29:
            next = 0x38;
            break;
        case 30:
            next = 0x39;
            break;
        case 26:
            next = 0x35;
            break;
        case 28:
            next = 0x37;
            break;
        case 27:
            next = 0x36;
            break;
        case 16:
            next = 0x3C;
            break;
        default:
            next = 0x3D;
            break;
        }
    }
    return next;
}
