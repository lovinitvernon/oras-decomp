// Script command: GlobalSetParentParam
#include "types.h"

struct Unk_VmUserData_59BD8 {
    u8 pad_00[0x90];
    void* state_90;
};

struct Unk_AmxVm_59BD8 {
    u8 pad_00[0x44];
    Unk_VmUserData_59BD8* userData_44;
};

extern void f_DllField_00002FB0(void* state, u32 a, u32 b);

//! DllField:0x00059BD8 f_DllField_00059BD8
u32 f_DllField_00059BD8(Unk_AmxVm_59BD8* vm, const u32* args) {
    u32 a = args[1];
    u32 b = args[2];
    f_DllField_00002FB0(vm->userData_44->state_90, a, b);
    return 0;
}
