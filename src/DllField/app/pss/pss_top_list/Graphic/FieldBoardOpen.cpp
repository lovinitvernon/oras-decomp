#include "types.h"

// Opens the parts of a board.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

class Unk_Freed;
class Unk_Vt8b;
struct Unk_Row22;

extern "C" {
void f_DllField_00000508(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000510(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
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

extern "C" const s32 data_DllField_000F6E04[8];

extern "C" const u32 data_DllField_000FBAB4[4];

static void OpenAll(Unk_Board5C* a0, s32 a1, s32 a2) {
    s32 first = a1;
    s32 second = a2;
    f_DllField_00000508(a0->unk_5C, first, second, 0);
    f_DllField_00000510(a0->unk_5C, a1, a2, 1, 1);
}

//! DllField:0x0000F50C f_DllField_0000F50C set=fpreg
extern "C" void f_DllField_0000F50C(Unk_Board5C* a0, u32 a1) {
    if (a1 == 0) {
        return;
    }
    a0->unk_78 = 1;
    if (a1 == 1) {
        OpenAll(a0, 0, 1);
        a0->unk_79 = 0;
    } else if (a1 == 2) {
        OpenAll(a0, 0, 2);
        a0->unk_79 = 1;
    } else {
        OpenAll(a0, 0, 3);
        a0->unk_79 = 2;
    }
    OpenAll(a0, 0, 9);
}
