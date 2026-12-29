// Script command: TrialHouse_GetDLItem
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_0009578C_C { u8 pad_00[0x64]; void* ptr_64; };
struct Unk_Ctx_0009578C { u8 pad_00[0x0C]; Unk_Ctx_0009578C_C* owner_0c; };
extern Unk_Ctx_0009578C* f_DllField_00001048();
extern u32 f_DllField_00003748(void* p, u16 arg1);

//! DllField:0x0009578C ScrCmd_TrialHouse_GetDLItem
u32 ScrCmd_TrialHouse_GetDLItem(void* vm, u32* args) {
    u16 arg1 = (u16)args[1];
    return f_DllField_00003748(f_DllField_00001048()->owner_0c->ptr_64, arg1);
}
