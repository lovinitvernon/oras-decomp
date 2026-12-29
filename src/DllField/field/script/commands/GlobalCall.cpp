// Script command: GlobalCall
#include "types.h"
// DllField AMX handler (uses VM+0x44 state)
struct Unk_AmxVm_00051BC8 { u8 pad_00[0x44]; void* state_44; };
extern void* f_DllField_00001048();
extern void f_DllField_00002910(void* ctx, void* state, u32 arg);

//! DllField:0x00051BC8 f_DllField_00051BC8
u32 f_DllField_00051BC8(Unk_AmxVm_00051BC8* vm, u32* args) {
    u32 arg1 = args[1];
    f_DllField_00002910(f_DllField_00001048(), vm->state_44, arg1);
    return 0;
}
