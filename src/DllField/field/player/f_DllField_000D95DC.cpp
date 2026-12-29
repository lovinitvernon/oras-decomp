// file: src/DllField/field/player/f_DllField_000D95DC.cpp
#include "DllField/ScriptCommand.h"
// How a mover may go in a direction: 0 not, 1 a step, 2 a jump. Names are guesses.
struct Unk_GridPosition {
    u8 unk_0[0x38];
};
struct Unk_Mover {
    u8 pad_0[0xC];
    Unk_Character* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
    u8 pad_25[0xF];
    Unk_Field* unk_34;
};
void f_DllField_0008F6EC(Unk_GridPosition* a0, Unk_Map* a1, Unk_MapHolder* a2);
void f_DllField_00000DC0(Unk_Character* character, Unk_GridPosition* a1);
void f_DllField_00000CA8(Unk_Character* character, u8 a1, Unk_GridPosition* a2, u32 a3);
f32 f_DllField_000013F8(Unk_Character* character);
extern "C" {
void f_DllField_0008F50C(Unk_GridPosition* a0, const Unk_GridPosition* a1);
bool f_DllField_00000D60(Unk_Character* a0, const Unk_GridPosition* a1, u32* a2);
bool f_DllField_000046F0(u32 a0);
void f_DllField_00000CF8(u8 a0, Unk_GridPosition* a1, u32 a2);
bool f_DllField_00000D68(u32 a0);
bool f_DllField_000046F8(u32 a0);
bool f_DllField_00068884(void* a0, const Unk_GridPosition* a1, u8 a2, u32 a3);
}
//! DllField:0x000D95DC f_DllField_000D95DC
extern "C" s32 f_DllField_000D95DC(Unk_Mover* mover, u8 direction) {
    if (mover->unk_24 != 4 && mover->unk_24 != 0xD && mover->unk_24 != 0xE && mover->unk_24 != 0xF) {
        return 0;
    }
    Unk_MapHolder* hnext = mover->unk_34->unk_10C;
    Unk_GridPosition next;
    f_DllField_0008F6EC(&next, hnext->unk_7C, hnext);
    Unk_MapHolder* hahead = mover->unk_34->unk_10C;
    Unk_GridPosition ahead;
    f_DllField_0008F6EC(&ahead, hahead->unk_7C, hahead);
    Unk_MapHolder* hhere = mover->unk_34->unk_10C;
    Unk_GridPosition here;
    f_DllField_0008F6EC(&here, hhere->unk_7C, hhere);
    bool jump = false;
    f_DllField_000013F8(mover->unk_C);
    f_DllField_00000DC0(mover->unk_C, &here);
    f_DllField_00000CA8(mover->unk_C, direction, &next, 1);
    f_DllField_0008F50C(&ahead, &next);
    u32 kind;
    if (!f_DllField_00000D60(mover->unk_C, &next, &kind)) {
        return 0;
    }
    if (f_DllField_000046F0(kind)) {
        jump = true;
        f_DllField_00000CF8(direction, &next, 1);
        if (!f_DllField_00000D60(mover->unk_C, &next, &kind)) {
            return 0;
        }
    }
    if (f_DllField_00000D68(kind)) {
        return 0;
    }
    if (f_DllField_000046F8(kind)) {
        return 0;
    }
    if (jump) {
        if (!f_DllField_00068884(mover, &here, direction, 2)) {
            return 2;
        }
    } else {
        if (!f_DllField_00068884(mover, &here, direction, 1)) {
            return 1;
        }
    }
    return 0;
}
