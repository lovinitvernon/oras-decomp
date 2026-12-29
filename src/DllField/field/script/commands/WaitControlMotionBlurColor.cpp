// Script command: WaitControlMotionBlurColor
#include "types.h"

struct Unk_Sub100 { u8 pad_00[0xBC0]; void* ptr_BC0; };
struct Unk_Sub48 { u8 pad_00[0x100]; Unk_Sub100* ptr_100; };
struct Unk_Sub0C { u8 pad_00[0x48]; Unk_Sub48* ptr_48; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00003110(void* obj);

//! DllField:0x0005C874 ScrCmd_WaitControlMotionBlurColor
u32 ScrCmd_WaitControlMotionBlurColor(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_00003110(f_DllField_00001048()->sub_0C->ptr_48->ptr_100->ptr_BC0);
}
