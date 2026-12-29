// Script command: MdlGetGPosZ
#include "types.h"

extern u32 f_DllField_0007F49C(void* vm, s16 a, s32 b, s32 c, s32 d);

//! DllField:0x0004BC18 f_DllField_0004BC18
u32 f_DllField_0004BC18(void* vm, const u32* args) {
    s16 a = static_cast<s16>(args[1]);
    return f_DllField_0007F49C(vm, a, 2, 9, 0);
}
