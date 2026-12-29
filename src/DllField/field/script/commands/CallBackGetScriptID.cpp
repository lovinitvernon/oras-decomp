// Script command: CallBackGetScriptID
#include "types.h"

extern void* f_DllField_00001048();
extern u32 f_DllField_00002768(void* ctx, u32 arg);

//! DllField:0x0004FAB8 f_DllField_0004FAB8
u32 f_DllField_0004FAB8(void* vm, const u32* args) {
    (void)vm;
    u8 arg = static_cast<u8>(args[1]);
    return f_DllField_00002768(f_DllField_00001048(), arg);
}
