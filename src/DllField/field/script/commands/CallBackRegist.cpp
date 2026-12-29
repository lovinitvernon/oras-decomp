// Script command: CallBackRegist
#include "types.h"
// DllField AMX handler
extern void* f_DllField_00001048();
extern void f_DllField_000024D8(void* ctx, u8 arg1, u32 arg2);

//! DllField:0x0004D9D8 ScrCmd_CallBackRegist
u32 ScrCmd_CallBackRegist(void* vm, u32* args) {
    u8 a1 = (u8)args[1];
    u32 a2 = args[2];
    f_DllField_000024D8(f_DllField_00001048(), a1, a2);
    return 0;
}
