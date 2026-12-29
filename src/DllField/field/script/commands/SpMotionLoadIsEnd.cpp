// Script command: SpMotionLoadIsEnd
#include "types.h"

struct Unk_Sub0C { u8 pad_00[0x48]; void* ptr_48; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern void* f_DllField_0008C078(void* obj);
extern u32 f_DllField_000018A0(void* obj);

//! DllField:0x000576C8 ScrCmd_SpMotionLoadIsEnd
u32 ScrCmd_SpMotionLoadIsEnd(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_000018A0(f_DllField_0008C078(f_DllField_00001048()->sub_0C->ptr_48));
}
