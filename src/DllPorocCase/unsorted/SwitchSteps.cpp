#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_CaseA {
    u8 pad_0[0xdd];
    u8 unk_DD;
};

struct Unk_CaseB {
    u8 pad_0[0x90];
    u32 unk_90;
};

struct Unk_Case {
    u8 pad_0[0x74];
    Unk_CaseA* unk_74;
    Unk_CaseB* unk_78;
    s8 unk_7C;
};

//! DllPorocCase:0x000095D0 f_DllPorocCase_000095D0
extern "C" u32 f_DllPorocCase_000095D0(const Unk_Case* object) {
    switch (object->unk_7C) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
        switch (object->unk_74->unk_DD) {
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        case 4:
            return 4;
        case 5:
            return 5;
        case 6:
            return 6;
        case 7:
            return 7;
        case 8:
            return 8;
        case 9:
            return 9;
        case 10:
            return 10;
        case 11:
            return 12;
        }
        break;
    case 4:
        if (object->unk_78->unk_90 == 0) {
            return 11;
        }
        break;
    }
    return 0;
}
