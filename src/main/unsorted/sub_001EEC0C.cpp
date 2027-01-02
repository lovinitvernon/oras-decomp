// file: src/main/unsorted/sub_001EEC0C.cpp
#include "types.h"
// Struct and field names are guesses; only the offsets and values are the game's.

struct Unk_Entry_001EEC0C {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u16 unk_a;
    u32 unk_c;
};

struct Unk_At001EEC0C {
    u32 unk_0[3];
    u32 unk_c;
    u32 unk_10;
    Unk_Entry_001EEC0C* unk_14;
};

//! 0x001EEC0C sub_001EEC0C
extern "C" u32 sub_001EEC0C(Unk_At001EEC0C* a0, u16 a1) {
    for (u32 i = 0; i < a0->unk_c; i++) {
        if (a0->unk_14[i].unk_8 == a1) {
            return a0->unk_14[i].unk_c;
        }
    }
    return 0;
}
