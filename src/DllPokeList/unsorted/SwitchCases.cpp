#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_ListState {
    u8 pad_0[0x88];
    u32 unk_88;
};

struct Unk_ListOwner {
    u8 pad_0[0x3c];
    struct Unk_ListInput* unk_3C;
    u8 pad_40[0x18];
    Unk_ListState* unk_58;
};

struct Unk_ListInput {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_ListStep {
    u8 pad_0[0x24];
    Unk_ListOwner* unk_24;
    u8 unk_28;
    u8 unk_29;
};

//! DllPokeList:0x00007BDC f_DllPokeList_00007BDC
extern "C" u32 f_DllPokeList_00007BDC(Unk_ListStep* object) {
    switch (object->unk_24->unk_58->unk_88) {
    case 1:
        return 5;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 0;
    case 5:
        return 1;
    }
    return 6;
}

extern "C" {
u32 f_DllPokeList_00000444(void*);
s32 f_DllPokeList_0000044C(void*);
}

//! DllPokeList:0x00008288 f_DllPokeList_00008288
extern "C" u32 f_DllPokeList_00008288(Unk_ListStep* object) {
    Unk_ListOwner* owner = object->unk_24;
    object->unk_28 = 0;
    switch (f_DllPokeList_00000444(owner->unk_3C->unk_34)) {
    case 1:
    case 2:
    case 4:
        return 1;
    case 3:
        {
            s32 slot = f_DllPokeList_0000044C(owner->unk_3C->unk_34);
            object->unk_29 = slot == -1 ? 7 : static_cast<u8>(slot);
            object->unk_28 = 1;
            return 2;
        }
    case 0:
    case 5:
    case 6:
        break;
    }
    return 0;
}
