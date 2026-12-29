// file: src/DllField/field/script/commands/GetRealTimeToDay.cpp
// Script command: GetRealTimeToDay
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllField:0x0004EF6C ScrCmd_GetRealTimeToDay
typedef long long s64;
struct Unk_Small { u32 unk_0[2]; };
extern "C" void f_DllField_00000860(Unk_Small*);
extern "C" void f_DllField_00000808(Unk_Small*);
extern "C" s32 f_DllField_00002690(Unk_Small*);
extern "C" void f_DllField_00000828(Unk_Small*);
extern "C" s32 ScrCmd_GetRealTimeToDay() {
    Unk_Small small;
    f_DllField_00000860(&small);
    f_DllField_00000808(&small);
    s64 found = f_DllField_00002690(&small);
    s32 result = found + 1;
    f_DllField_00000828(&small);
    return result;
}
