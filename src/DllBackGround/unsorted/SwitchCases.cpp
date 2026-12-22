#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
extern const s32 data_DllBackGround_000075EC[];
extern const s32 data_DllBackGround_000075F8[];
}

struct Unk_Scenery {
    u8 pad_0[0x138];
    u32 unk_138;
};

//! DllBackGround:0x000024A8 f_DllBackGround_000024A8
extern "C" s32 f_DllBackGround_000024A8(Unk_Scenery* object, u32 kind, u32 index) {
    switch (kind) {
    case 1:
        if (index == 0) {
            return 0x14;
        }
        break;
    case 2:
        if (index == 0) {
            return 0x16;
        }
        break;
    case 3:
        if (index == 0) {
            return 0;
        }
        if (index == 1) {
            return 1;
        }
        break;
    case 4:
        if (index == 0) {
            return 0x15;
        }
        break;
    case 6:
        if (index == 0) {
            return 0x19;
        }
        if (index == 1) {
            return data_DllBackGround_000075EC[object->unk_138];
        }
        if (index == 2) {
            return 0x20;
        }
        break;
    case 5:
        if (index == 0) {
            return 0x17;
        }
        if (index == 1) {
            return data_DllBackGround_000075F8[object->unk_138];
        }
        if (index == 2) {
            return 0x21;
        }
        break;
    case 7:
        if (index == 0) {
            return 0x18;
        }
        break;
    case 0:
        break;
    }
    return -1;
}
