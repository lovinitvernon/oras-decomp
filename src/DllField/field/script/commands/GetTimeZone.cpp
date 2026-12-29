// Script command: GetTimeZone
#include "types.h"

struct Unk_Sub0C { u8 pad_00[0x1C]; void* ptr_1C; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_000022B0(void* obj);

//! DllField:0x0004BBE0 f_DllField_0004BBE0
u32 f_DllField_0004BBE0(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_000022B0(f_DllField_00001048()->sub_0C->ptr_1C);
}
