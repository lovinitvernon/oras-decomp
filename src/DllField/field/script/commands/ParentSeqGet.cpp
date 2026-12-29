// Script command: ParentSeqGet
#include "types.h"

struct Unk_Sub10 { u32 pad_00; void* ptr_04; };
struct Unk_Ctx { u8 pad_00[0x10]; Unk_Sub10* sub_10; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00002368(void* obj, u32 arg);

//! DllField:0x0004C400 f_DllField_0004C400
u32 f_DllField_0004C400(void* vm, const u32* args) {
    (void)vm;
    u16 arg = static_cast<u16>(args[1]);
    return f_DllField_00002368(f_DllField_00001048()->sub_10->ptr_04, arg);
}
