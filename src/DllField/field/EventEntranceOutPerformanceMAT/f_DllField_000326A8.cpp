// file: src/DllField/field/EventEntranceOutPerformanceMAT/f_DllField_000326A8.cpp
#include "types.h"

// A virtual method (slot 7) of field::EventEntranceOutPerformanceMAT: a small state machine that
// counts three steps and then reports that it is done. Every layout here is a guess; only offsets are the game's.

struct Unk_PerformanceMAT {
    u8 pad_0[0x50];
    u32 unk_50;
    u8 pad_54[8];
    u8 unk_5c;
};

//! DllField:0x000326A8 f_DllField_000326A8
extern "C" s32 f_DllField_000326A8(Unk_PerformanceMAT* self) {
    switch (self->unk_50) {
    case 0:
        self->unk_5c = 0;
        self->unk_50++;
    case 1:
        self->unk_5c++;
        if (self->unk_5c == 3) {
            return 2;
        }
        break;
    }
    return 0;
}
