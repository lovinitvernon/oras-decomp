// Script command: BreederJudgeGetResult
#include "types.h"

// More functions that choose by a `switch` with a jump table. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_StatArgs {
    u8 pad_0[0x4];
    u32 unk_4;
    u32 unk_8;
};

struct Unk_StatData {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_StatWork {
    u8 pad_0[0x1c];
    Unk_StatData* unk_1C;
};

struct Unk_StatField {
    u8 pad_0[0xc];
    Unk_StatWork* unk_C;
};

extern "C" {
void f_DllField_00000330(u32, u32, u32);
Unk_StatField* f_DllField_00001048();
void* f_DllField_000010A8(void*, u32);
u16 f_DllField_000025D8(void*, u8);
}

//! DllField:0x0005A28C ScrCmd_BreederJudgeGetResult
extern "C" u32 ScrCmd_BreederJudgeGetResult(void* object, const Unk_StatArgs* args) {
    u16 slot = args->unk_4;
    u16 kind = args->unk_8;
    void* pokemon = f_DllField_000010A8(f_DllField_00001048()->unk_C->unk_1C->unk_14, slot);
    if (pokemon != 0) {
        u16 values[6];
        for (u32 i = 0; i < 6; ++i) {
            values[i] = f_DllField_000025D8(pokemon, i);
        }
        u32 lowest = 999;
        u16 total = 0;
        u32 highest = 0;
        for (u32 i = 0; i < 6; ++i) {
            if (values[i] > highest) {
                highest = values[i];
            }
            total += values[i];
            if (values[i] < lowest) {
                lowest = values[i];
            }
        }
        switch (kind) {
        case 0:
            return total;
        case 1:
            return highest;
        case 2:
            return lowest;
        case 3:
            return values[0];
        case 4:
            return values[1];
        case 5:
            return values[2];
        case 7:
            return values[3];
        case 8:
            return values[4];
        case 6:
            return values[5];
        }
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}
