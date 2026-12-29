// Script command: GetCharTypeDressup
#include "types.h"

struct Unk_Sub0C { u8 pad_00[0x64]; void* ptr_64; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00003728(void* obj);

//! DllField:0x000955FC ScrCmd_GetCharTypeDressup
u32 ScrCmd_GetCharTypeDressup(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_00003728(f_DllField_00001048()->sub_0C->ptr_64);
}
