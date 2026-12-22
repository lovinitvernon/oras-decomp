#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_MatchMenu {
    u8 pad_0[0x1c];
    void* unk_1C;
};

struct Unk_MatchStep {
    u8 pad_0[0x4];
    Unk_MatchMenu* unk_4;
    u8 pad_8[0x10];
    void* unk_18;
    u8* unk_1C;
    u8 pad_20[0x18];
    u32 unk_38;
    bool unk_3C;
    u8 pad_3D[0xb];
    u8 unk_48;
};

extern "C" {
void* f_DllBattleMatch_000009D4(void*);
void f_DllBattleMatch_000009DC(void*, u32);
bool f_DllBattleMatch_000009E4(void*, u32);
bool f_DllBattleMatch_00000B8C(void*, void*);
bool f_DllBattleMatch_00000B94(void*);
}

static inline void SetText(Unk_MatchStep* object, u8 text) {
    if (object->unk_48 == 0) {
        object->unk_48 = text;
    }
    object->unk_3C = true;
}

//! DllBattleMatch:0x00011318 f_DllBattleMatch_00011318
extern "C" bool f_DllBattleMatch_00011318(Unk_MatchStep* object) {
    switch (object->unk_38) {
    case 0:
        f_DllBattleMatch_000009DC(f_DllBattleMatch_000009D4(object->unk_18), 0x12);
        object->unk_38 = 1;
        break;
    case 1:
        if (f_DllBattleMatch_000009E4(f_DllBattleMatch_000009D4(object->unk_18), 0x12)) {
            object->unk_38 = 2;
        }
        break;
    case 2:
        if (f_DllBattleMatch_00000B8C(object->unk_18, object->unk_4->unk_1C)) {
            object->unk_38 = 3;
        }
        break;
    case 3:
        if (f_DllBattleMatch_00000B94(object->unk_18)) {
            object->unk_38 = 4;
        }
        break;
    case 4:
        if (*object->unk_1C == 3) {
            SetText(object, 0x27);
        } else {
            SetText(object, 0x1C);
        }
        break;
    }
    return object->unk_3C == true;
}
