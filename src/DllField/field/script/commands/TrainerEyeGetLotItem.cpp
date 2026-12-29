// Script command: TrainerEyeGetLotItem
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_0005FB40_B { u8 pad_00[0x190]; void* ptr_190; };
struct Unk_Ctx_0005FB40_C { u8 pad_00[0x1C]; Unk_Ctx_0005FB40_B* ptr_1c; };
struct Unk_Ctx_0005FB40 { u8 pad_00[0x0C]; Unk_Ctx_0005FB40_C* owner_0c; };
extern Unk_Ctx_0005FB40* f_DllField_00001048();
extern u32 f_DllField_000032F0(void* p, u16 a1);

//! DllField:0x0005FB40 ScrCmd_TrainerEyeGetLotItem
u32 ScrCmd_TrainerEyeGetLotItem(void* vm, u32* args) {
    u16 a1 = (u16)args[1];
    return f_DllField_000032F0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_190, a1);
}
