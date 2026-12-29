// Script command: ParentFlagGet
#include "types.h"

struct Unk_DllField_Sub10 {
    u32 pad_00;
    void* ptr_04;
};

struct Unk_DllField_Ctx_CAF4 {
    u8 pad_00[0x10];
    Unk_DllField_Sub10* sub_10;
};

extern Unk_DllField_Ctx_CAF4* f_DllField_00001048();
extern u32 f_DllField_000023B8(void* obj, u32 arg);

//! DllField:0x0004CAF4 ScrCmd_ParentFlagGet
u32 ScrCmd_ParentFlagGet(void* vm, const u32* args) {
    (void)vm;
    u16 arg = static_cast<u16>(args[1]);
    Unk_DllField_Ctx_CAF4* ctx = f_DllField_00001048();
    return f_DllField_000023B8(ctx->sub_10->ptr_04, arg);
}
