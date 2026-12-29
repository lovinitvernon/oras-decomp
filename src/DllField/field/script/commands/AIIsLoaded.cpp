// Script command: AIIsLoaded
#include "types.h"

struct Unk_Sub48 { u8 pad_00[0x10C]; void* ptr_10C; };
struct Unk_Sub0C { u8 pad_00[0x48]; Unk_Sub48* ptr_48; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; u8 pad_10[8]; void* ptr_18; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00004868(void* a, void* b);

//! DllField:0x00097454 f_DllField_00097454
u32 f_DllField_00097454(void* vm, const u32* args) {
    (void)vm; (void)args;
    Unk_Ctx* ctx = f_DllField_00001048();
    return f_DllField_00004868(ctx->ptr_18, ctx->sub_0C->ptr_48->ptr_10C);
}
