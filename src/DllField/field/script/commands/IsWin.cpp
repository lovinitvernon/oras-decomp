// Script command: IsWin
#include "types.h"

struct Unk_Sub0C { u8 pad_00[0x64]; void* ptr_64; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_000037A0(void* obj);

//! DllField:0x00095E98 f_DllField_00095E98
u32 f_DllField_00095E98(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_000037A0(f_DllField_00001048()->sub_0C->ptr_64);
}
