// Script command: GetTrainerID
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_000950F8_C { u8 pad_00[0x64]; void* ptr_64; };
struct Unk_Ctx_000950F8 { u8 pad_00[0x0C]; Unk_Ctx_000950F8_C* owner_0c; };
extern Unk_Ctx_000950F8* f_DllField_00001048();
extern u32 f_DllField_000036B0(void* p, u16 arg1);

//! DllField:0x000950F8 ScrCmd_GetTrainerID
u32 ScrCmd_GetTrainerID(void* vm, u32* args) {
    u16 arg1 = (u16)args[1];
    return f_DllField_000036B0(f_DllField_00001048()->owner_0c->ptr_64, arg1);
}
