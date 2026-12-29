// Script command: AcmdListClear
#include "types.h"

struct Unk_VmUserData { u8 pad_00[0x90]; void* state_90; };
struct Unk_AmxVm { u8 pad_00[0x44]; Unk_VmUserData* userData_44; };
extern void* f_DllField_00001048();
extern void f_DllField_00002A20(void* state);

//! DllField:0x00052D58 ScrCmd_AcmdListClear
u32 ScrCmd_AcmdListClear(Unk_AmxVm* vm, const u32* args) {
    (void)args;
    Unk_VmUserData* ud = vm->userData_44;
    f_DllField_00001048();
    f_DllField_00002A20(ud->state_90);
    return 0;
}
