// Script command: FlagGet
#include "types.h"

struct Unk_VmUserData { // guess: VM+0x44
    u8 pad_00[0x90];
    void* state_90;
};

struct Unk_AmxVm { // guess
    u8 pad_00[0x44];
    Unk_VmUserData* userData_44;
};

extern u32 f_DllField_00002878(void* vmState, u32 key);

//! DllField:0x000513D8 f_DllField_000513D8
u32 f_DllField_000513D8(Unk_AmxVm* vm, const u32* args) {
    u16 key = static_cast<u16>(args[1]);
    return f_DllField_00002878(vm->userData_44->state_90, key);
}
