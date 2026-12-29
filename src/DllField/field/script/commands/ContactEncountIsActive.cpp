// Script command: ContactEncountIsActive
#include "types.h"

struct Unk_Sub1C { u8 pad_00[0x18C]; void* ptr_18C; };
struct Unk_Sub0C { u8 pad_00[0x1C]; Unk_Sub1C* ptr_1C; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00003050(void* obj);

//! DllField:0x0005AEDC ScrCmd_ContactEncountIsActive
u32 ScrCmd_ContactEncountIsActive(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_00003050(f_DllField_00001048()->sub_0C->ptr_1C->ptr_18C);
}
