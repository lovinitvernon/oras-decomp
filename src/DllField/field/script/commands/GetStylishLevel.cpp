// Script command: GetStylishLevel
#include "types.h"

struct Unk_Sub0C { u8 pad_00[0x1C]; u8** ptr_1C; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_000024A0(void* ptr);

//! DllField:0x0004D5A0 ScrCmd_GetStylishLevel
u32 ScrCmd_GetStylishLevel(void* vm, const u32* args) {
    (void)vm; (void)args;
    u8* base = *f_DllField_00001048()->sub_0C->ptr_1C;
    return f_DllField_000024A0(base + 0xEF0);
}
