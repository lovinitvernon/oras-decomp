#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_MatchState {
    u8 pad_0[0x48];
    u8 unk_48;
};

struct Unk_MatchScene {
    u8 pad_0[0x1c];
    Unk_MatchState* unk_1C;
};

struct Unk_MatchOut {
    u8 pad_0[0x14];
    u8 unk_14;
};

struct Unk_MatchEnd {
    u8 pad_0[0x4];
    Unk_MatchScene* unk_4;
    void* unk_8;
    u8 pad_C[0x1c];
    Unk_MatchOut* unk_28;
    u8 unk_2C;
    u8 unk_2D;
};

extern "C" {
void f_DllBattleMatch_000001BC(u32, u32, u32);
void f_DllBattleMatch_000001C4(void*, u32);
void f_DllBattleMatch_000001CC(u32, u32, u32, u32);
bool f_DllBattleMatch_00002934(Unk_MatchScene*);
}

static inline u8 GetState(Unk_MatchScene* scene) {
    if (scene->unk_1C == 0) {
        f_DllBattleMatch_000001BC(0, 0, 0);
    }
    return scene->unk_1C->unk_48;
}

static inline void Finish(Unk_MatchEnd* object, u8 result) {
    object->unk_28->unk_14 = result;
    object->unk_2D = 1;
    f_DllBattleMatch_000001C4(object->unk_8, 0);
}

//! DllBattleMatch:0x000010DC f_DllBattleMatch_000010DC
extern "C" void f_DllBattleMatch_000010DC(Unk_MatchEnd* object) {
    if (f_DllBattleMatch_00002934(object->unk_4)) {
        switch (GetState(object->unk_4)) {
        case 0x2F:
            Finish(object, 0);
            break;
        case 0x2D:
            Finish(object, 1);
            break;
        case 0x2E:
            Finish(object, 2);
            break;
        case 0x30:
            Finish(object, 3);
            break;
        case 0x31:
            Finish(object, 4);
            break;
        default:
            f_DllBattleMatch_000001BC(0, 0, 0);
            break;
        }
    }
    if (object->unk_2D != 0) {
        f_DllBattleMatch_000001CC(2, 0, 8, 0);
        object->unk_2C = 3;
    }
}

struct Unk_RankRule {
    u8 unk_0;
    u8 unk_1;
};

struct Unk_RankOwner {
    u8 pad_0[0x8];
    u8** unk_8;
    u8 pad_C[0x10];
    Unk_RankRule* unk_1C;
    u8 pad_20[0x4];
    void* unk_24;
};

extern "C" {
void* f_DllBattleMatch_0000076C(void*, u32);
void f_DllBattleMatch_00000B24(void*, void*);
bool f_DllBattleMatch_00000B2C(u32, void*);
bool f_DllBattleMatch_00000B34();
bool f_DllBattleMatch_00000B3C(u32);
}

//! DllBattleMatch:0x0000E74C f_DllBattleMatch_0000E74C
extern "C" u32 f_DllBattleMatch_0000E74C(Unk_RankOwner* object, u8 mode) {
    object->unk_1C->unk_1 = mode;
    u32 index;
    u8 kind = object->unk_1C->unk_0;
    if (kind == 3) {
        void* record = f_DllBattleMatch_0000076C(*object->unk_8 + 0x171BC, 0);
        if (record == 0) {
            return 1;
        }
        f_DllBattleMatch_00000B24(record, object->unk_24);
        return 0;
    } else if (kind == 1) {
        switch (mode) {
        case 0:
            index = 0;
            break;
        case 1:
            index = 1;
            break;
        case 2:
            index = 2;
            break;
        case 3:
            index = 3;
            break;
        default:
            f_DllBattleMatch_000001BC(0, 0, 0);
            return 1;
        }
    } else if (kind == 2) {
        switch (mode) {
        case 0:
            index = 4;
            break;
        case 1:
            index = 5;
            break;
        case 2:
            index = 6;
            break;
        case 3:
            index = 7;
            break;
        case 4:
            index = 8;
            break;
        default:
            f_DllBattleMatch_000001BC(0, 0, 0);
            return 1;
        }
    } else {
        f_DllBattleMatch_000001BC(0, 0, 0);
        return 1;
    }
    if (f_DllBattleMatch_00000B2C(index, object->unk_24)) {
        return 0;
    }
    if (f_DllBattleMatch_00000B34()) {
        return 2;
    }
    if (f_DllBattleMatch_00000B3C(index)) {
        return 1;
    }
    if (f_DllBattleMatch_00000B34()) {
        return 2;
    }
    return 1;
}
