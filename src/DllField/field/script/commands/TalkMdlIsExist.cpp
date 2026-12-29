// Script command: TalkMdlIsExist
#include "types.h"

struct Unk_State { u8 pad_00[0x10]; void* fallbackRecord_10; };
struct Unk_VmUserData { u8 pad_00[0x90]; Unk_State* state_90; };
struct Unk_AmxVm { u8 pad_00[0x44]; Unk_VmUserData* userData_44; };
extern void* f_DllField_00001048();

//! DllField:0x000542E8 ScrCmd_TalkMdlIsExist
bool ScrCmd_TalkMdlIsExist(Unk_AmxVm* vm, const u32* args) {
    (void)args;
    Unk_VmUserData* ud = vm->userData_44;
    f_DllField_00001048();
    return ud->state_90->fallbackRecord_10 != 0;
}
