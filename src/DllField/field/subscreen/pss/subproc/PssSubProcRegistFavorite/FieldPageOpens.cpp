#include "types.h"

// Which of three pages opens for the one in question.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_LKey;
class Unk_LOpen;

extern "C" {
Unk_LOpen* f_DllField_00003C78(void* a0, void* a1);
Unk_LOpen* f_DllField_00003CC8(void* a0, void* a1);
bool f_DllField_00005440(const Unk_LKey* a0);
bool f_DllField_00005448();
void* f_DllField_00070CA8(void* a0, void* a1, u32 a2, u32 a3, void* a4);
}

extern "C" void* memset(void*, int, unsigned int);

struct Unk_LKey {
    u32 unk_0[4];
};

class Unk_LOpen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};

struct Unk_LAsk38 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u32 unk_14;
    Unk_LKey unk_18;
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u32 unk_30;
    u32 unk_34;
};

struct Unk_LAsk58 {
    u32 unk_0[2];
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    Unk_LKey unk_18;
    u32 unk_28[8];
    u32 unk_48;
    u32 unk_4C;
    u8 unk_50;
    u32 unk_54;
};

struct Unk_AtBB37C {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_LOpen* unk_20;
    u8 pad_24[0x14];
    Unk_LKey unk_38;
    u32 unk_48;
};

//! DllField:0x000BB37C f_DllField_000BB37C set=fpreg
extern "C" void* f_DllField_000BB37C(Unk_AtBB37C* a0, void* a1, u32 a2, const Unk_LKey* a3, u32 a4, u32 a5, s32 a6, u32 a7, void* a8) {
    f_DllField_00070CA8(a0, a1, a2, 0, a8);
    a0->unk_38 = *a3;
    a0->unk_48 = a5;
    if (f_DllField_00005440(a3)) {
        Unk_LAsk58* ask = (Unk_LAsk58*)a8;
        memset(ask, 0, sizeof(Unk_LAsk58));
        ask->unk_8 = a2;
        ask->unk_10 = a7;
        ask->unk_C = a6;
        ask->unk_18 = *a3;
        ask->unk_50 = 0xC;
        ask->unk_14 = a4;
        ask->unk_48 = 1;
        a0->unk_20 = f_DllField_00003CC8(a0->unk_1C, ask);
    } else if (f_DllField_00005448()) {
        Unk_LAsk38* ask = (Unk_LAsk38*)a8;
        memset(ask, 0, sizeof(Unk_LAsk38));
        ask->unk_4 = a2;
        ask->unk_8 = a6;
        ask->unk_C = a7;
        ask->unk_18 = *a3;
        ask->unk_10 = 3;
        ask->unk_28 = 0xD6;
        ask->unk_0 = a4;
        ask->unk_2C = 0;
        ask->unk_2D = 0;
        a0->unk_20 = f_DllField_00003C78(a0->unk_1C, ask);
        a0->unk_20->vf08(a0->unk_1C);
    } else {
        Unk_LAsk58* ask = (Unk_LAsk58*)a8;
        memset(ask, 0, sizeof(Unk_LAsk58));
        ask->unk_8 = a2;
        ask->unk_C = a6;
        ask->unk_10 = a7;
        ask->unk_18 = *a3;
        ask->unk_50 = 0xB;
        ask->unk_14 = a4;
        ask->unk_48 = 1;
        a0->unk_20 = f_DllField_00003CC8(a0->unk_1C, ask);
    }
    a0->unk_20->vf08(a0->unk_1C);
    return a0;
}
