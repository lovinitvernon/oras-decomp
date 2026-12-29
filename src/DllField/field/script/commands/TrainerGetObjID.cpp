// file: src/DllField/field/script/commands/TrainerGetObjID.cpp
// Script command: TrainerGetObjID
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllField:0x00055504 ScrCmd_TrainerGetObjID
struct Unk_ScriptRow { u16 unk_0; u16 unk_2; u32 unk_4[2]; };
struct Unk_ScriptRows { u8 pad_0[0x14c]; Unk_ScriptRow unk_14C[2]; };
struct Unk_ScriptWork { u8 pad_0[0x90]; Unk_ScriptRows* unk_90; };
struct Unk_Script { u8 pad_0[0x44]; Unk_ScriptWork* unk_44; };
extern "C" void* f_DllField_00001048();
extern "C" void f_DllField_00000330(u32, u32, u32);
extern "C" s32 ScrCmd_TrainerGetObjID(Unk_Script* script, const s32* args) {
    Unk_ScriptWork* work = script->unk_44;
    f_DllField_00001048();
    s32 value = args[1];
    Unk_ScriptRows* rows = work->unk_90;
    u8 index = value;
    if (index >= 2) {
        f_DllField_00000330(0, 0, 0);
    }
    const Unk_ScriptRow* row = &rows->unk_14C[index];
    return row->unk_0;
}
