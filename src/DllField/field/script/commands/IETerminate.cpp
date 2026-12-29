// Script command: IETerminate
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_000961F0 { u8 pad_00[0x14]; void* ptr_14; };
extern Unk_Ctx_000961F0* f_DllField_00001048();
extern void f_DllField_00003808(void* p, u16 arg1);

//! DllField:0x000961F0 f_DllField_000961F0
u32 f_DllField_000961F0(void* vm, u32* args) {
    u16 arg1 = (u16)args[1];
    f_DllField_00003808(f_DllField_00001048()->ptr_14, arg1);
    return 0;
}
