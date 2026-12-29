// Script command: IsMapFadeEnable
#include "types.h"

struct Unk_State { u8 pad_00[0x149]; s8 val_149; };
struct Unk_VmUserData { u8 pad_00[0x90]; Unk_State* state_90; };
struct Unk_AmxVm { u8 pad_00[0x44]; Unk_VmUserData* userData_44; };
extern void* f_DllField_00001048();

//! DllField:0x00055360 ScrCmd_IsMapFadeEnable
s32 ScrCmd_IsMapFadeEnable(Unk_AmxVm* vm, const u32* args) {
    (void)args;
    Unk_VmUserData* ud = vm->userData_44;
    f_DllField_00001048();
    return ud->state_90->val_149;
}
