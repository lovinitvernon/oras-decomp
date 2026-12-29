// Script command: AILoad
#include "types.h"

struct Unk_Ctx { u8 pad_00[0x18]; void* ptr_18; };
extern Unk_Ctx* f_DllField_00001048();
extern void f_DllField_00004880(void* obj, u32 arg);

//! DllField:0x00097C30 f_DllField_00097C30
u32 f_DllField_00097C30(void* vm, const u32* args) {
    (void)vm;
    u32 arg = args[1];
    f_DllField_00004880(f_DllField_00001048()->ptr_18, arg);
    return 0;
}
