// Script command: WorkGet
#include "types.h"

struct Unk_VmUserData { u8 pad_00[0x90]; void* state_90; };
struct Unk_AmxVm { u8 pad_00[0x44]; Unk_VmUserData* userData_44; };
extern u32 f_DllField_00002898(void* state, u32 arg);

//! DllField:0x000514E0 f_DllField_000514E0
u32 f_DllField_000514E0(Unk_AmxVm* vm, const u32* args) {
    u16 arg = static_cast<u16>(args[1]);
    return f_DllField_00002898(vm->userData_44->state_90, arg);
}
