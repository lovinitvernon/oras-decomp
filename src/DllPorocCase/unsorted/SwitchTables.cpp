#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_Taste {
    s8 unk_0;
    s8 unk_1;
    s8 unk_2;
    s8 unk_3;
    s8 unk_4;
};

extern "C" {
extern const s8 data_DllPorocCase_0000FAAA[][7][5];
void f_DllPorocCase_000096B0(Unk_Taste*, const s8*);
}

static inline u32 GetLevel(u32 amount) {
    if (amount <= 0xFF) {
        return 0;
    }
    if (amount <= 0x1FE) {
        return 1;
    }
    if (amount <= 0x2FD) {
        return 2;
    }
    if (amount <= 0x3FC) {
        return 3;
    }
    return amount <= 0x492 ? 4 : 5;
}

static inline s32 GetTaste(const Unk_Taste* taste, s32 index) {
    switch (index) {
    case 0:
        return taste->unk_0;
    case 1:
        return taste->unk_1;
    case 2:
        return taste->unk_2;
    case 3:
        return taste->unk_3;
    case 4:
        return taste->unk_4;
    }
    return 0;
}

static inline void SetTaste(Unk_Taste* taste, s32 index, s8 value) {
    switch (index) {
    case 0:
        taste->unk_0 = value;
        break;
    case 1:
        taste->unk_1 = value;
        break;
    case 2:
        taste->unk_2 = value;
        break;
    case 3:
        taste->unk_3 = value;
        break;
    case 4:
        taste->unk_4 = value;
        break;
    }
}

//! DllPorocCase:0x00000DDC f_DllPorocCase_00000DDC set=fpreg
extern "C" Unk_Taste f_DllPorocCase_00000DDC(void* object, u32 kind, u32 amount, u32 level) {
    Unk_Taste taste;
    f_DllPorocCase_000096B0(&taste, data_DllPorocCase_0000FAAA[kind][GetLevel(amount)]);
    s32 bonus = 0;
    if (level >= 0x32) {
        bonus = 1;
    }
    if (level >= 0x96) {
        bonus = 2;
    }
    if (level >= 0xFF) {
        bonus = 4;
    }
    for (s32 i = 0; i < 5; ++i) {
        s32 value = GetTaste(&taste, i);
        if (value > 0) {
            SetTaste(&taste, i, value + bonus);
        }
    }
    return taste;
}
