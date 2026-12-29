#include "types.h"

// Frees the rows once all of them are empty.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

extern "C" {
void f_DllField_000002D8(void* a0);
void f_DllField_00000558(void* a0);
void f_DllField_0008DC1C(void* a0, u32 a1);
}

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

struct Unk_Row15C {
    u32 unk_0;
    u8 pad_4[0x158];
};

struct Unk_At47860 {
    u8 pad_0[0x8];
    void* unk_8;
    Unk_Freed* unk_C;
    u8 pad_10[0xC];
    u32 unk_1C;
    u8 pad_20[0x14];
    Unk_Freed* unk_34[41];
    Unk_Row15C* unk_D8;
    u32 unk_DC;
};

static bool IsFree(const Unk_At47860* a0, s32 i) {
    return a0->unk_D8[i].unk_0 == 0;
}

static void Drop(Unk_Freed* part) {
    if (part != 0) {
        delete part;
    }
}

//! DllField:0x00047860 f_DllField_00047860 set=fpreg set=fpreg
extern "C" bool f_DllField_00047860(Unk_At47860* a0) {
    if (a0->unk_D8 != 0) {
        bool empty = true;
        for (u32 i = 0; i < a0->unk_DC; i++) {
            f_DllField_0008DC1C(a0, i);
            if (!IsFree(a0, i)) {
                empty = false;
            }
        }
        if (!empty) {
            return false;
        }
        f_DllField_000002D8(a0->unk_D8);
        a0->unk_D8 = 0;
        for (u32 i = 0; i < 0x29; i++) {
            Drop(a0->unk_34[i]);
        }
        a0->unk_1C = 0;
        Drop(a0->unk_C);
        void* owner = a0->unk_8;
        f_DllField_00000558(owner);
    }
    return true;
}
