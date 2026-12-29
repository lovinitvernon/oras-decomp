// Script command: IEMdlAcmdIsEnd
#include "types.h"

struct Unk_Ctx { u8 pad_00[0x2C]; void* sub_2C; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00003820(void* obj, u32 arg);

//! DllField:0x00096294 ScrCmd_IEMdlAcmdIsEnd
u32 ScrCmd_IEMdlAcmdIsEnd(void* vm, const u32* args) {
    (void)vm;
    u32 arg = args[1];
    return f_DllField_00003820(f_DllField_00001048()->sub_2C, arg);
}
