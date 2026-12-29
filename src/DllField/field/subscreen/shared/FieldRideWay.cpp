#include "types.h"

// The effect that belongs to the way of a ride.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

class Unk_Freed;
struct Unk_At74310;
struct Unk_Has20;
struct Unk_CardAsk;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
Unk_Has20* f_DllField_00000570(void* a0);
u32 f_DllField_00000578(void* a0, void* a1);
void* f_DllField_00089958(void* a0, void* a1, u32 a2, u32 a3, s32 a4, s32 a5);
void f_DllField_0008A3D8(void* a0, s32 a1);
}

extern const u32 data_DllField_000FB9B4[8];
extern const u32* data_DllField_001423B0[8];
extern const u32 data_DllField_000FB86C[2];
extern const Unk_CardAsk data_DllField_000FA908[2];

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

struct Unk_At74310 {
    u8 pad_0[0x10];
    void* unk_10;
};

struct Unk_Has20 {
    u8 pad_0[0x20];
    u8 unk_20;
};

extern "C" const u32 data_DllField_000FB9B4[8];

extern "C" const u32* data_DllField_001423B0[8];

struct Unk_Ride {
    u32 unk_0;
    u32 unk_4;
    u8 pad_8[0x8];
    s8 unk_10;
    u8 pad_11[0x3];
    s8 unk_14;
    s8 unk_15;
};

struct Unk_Has9 {
    u8 pad_0[0x9];
    u8 unk_9;
};

struct Unk_S1E4 {
    u8 pad_0[0x1E4];
    Unk_Ride* unk_1E4;
};

struct Unk_S1Ce {
    u8 pad_0[0x1C];
    Unk_S1E4* unk_1C;
};

struct Unk_S60e {
    u8 pad_0[0x60];
    Unk_S1Ce* unk_60;
};

struct Unk_At26EE0 {
    Unk_Has9* unk_0;
    Unk_S60e* unk_4;
    u8 pad_8[0x4];
    void* unk_C;
    u8 pad_10[0x4];
    u8 unk_14;
};

struct Unk_CardAsk {
    u32 unk_0[7];
};

extern "C" const u32 data_DllField_000FB86C[2];

extern "C" const Unk_CardAsk data_DllField_000FA908[2];

//! DllField:0x00026EE0 f_DllField_00026EE0 set=fpreg
extern "C" bool f_DllField_00026EE0(Unk_At26EE0* a0) {
    if (!a0->unk_0->unk_9) {
        u32 kind = 2;
        const Unk_Ride* ride = a0->unk_4->unk_60->unk_1C->unk_1E4;
        u32 way = ride->unk_0;
        u32 value = ride->unk_4;
        s32 step = ride->unk_10;
        switch (way) {
        case 0:
        case 2:
            break;
        case 3:
            kind = 3;
            break;
        case 1:
            kind = 1;
            break;
        case 4:
            kind = 4;
            break;
        case 5:
            kind = 5;
            break;
        case 6:
            kind = 6;
            break;
        case 7:
            kind = 7;
            break;
        case 8:
            kind = 0;
            break;
        case 9:
            kind = 8;
            break;
        default:
            f_DllField_00000330(0, 0, 0);
            break;
        }
        void* memory = f_DllField_000001F8(0x128, a0->unk_C);
        void* made = memory != 0 ? f_DllField_00089958(memory, a0->unk_4, kind, value, step, ride->unk_15) : 0;
        f_DllField_0008A3D8(made, ride->unk_14);
        Unk_Has20* owner = f_DllField_00000570(a0->unk_0);
        owner->unk_20 = 1;
        a0->unk_14 = 1;
        if (f_DllField_00000578(a0->unk_0, made)) {
            return true;
        }
    }
    return false;
}
