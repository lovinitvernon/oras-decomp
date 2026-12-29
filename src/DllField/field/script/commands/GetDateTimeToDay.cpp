// file: src/DllField/field/script/commands/GetDateTimeToDay.cpp
// Script command: GetDateTimeToDay
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllField:0x0004EF24 ScrCmd_GetDateTimeToDay
typedef long long s64;
struct Unk_Small { u32 unk_0[2]; };
struct Unk_Level { u8 pad_0[0x1c]; void* m_game; };
struct Unk_Root { u8 pad_0[0xc]; Unk_Level* m_level; };
extern "C" Unk_Root* f_DllField_00001048();
extern "C" void f_DllField_00000860(Unk_Small*);
extern "C" void f_DllField_00002688(void*, Unk_Small*);
extern "C" s64 f_DllField_00002690(Unk_Small*);
extern "C" void f_DllField_00000828(Unk_Small*);
extern "C" s32 ScrCmd_GetDateTimeToDay() {
    void* game = f_DllField_00001048()->m_level->m_game;
    Unk_Small small;
    f_DllField_00000860(&small);
    f_DllField_00002688(game, &small);
    s64 found = f_DllField_00002690(&small);
    s32 result = found + 1;
    f_DllField_00000828(&small);
    return result;
}
