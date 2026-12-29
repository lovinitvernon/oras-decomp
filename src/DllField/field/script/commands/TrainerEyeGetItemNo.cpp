// Script command: TrainerEyeGetItemNo
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_0005F9B0_B { u8 pad_00[0x190]; void* ptr_190; };
struct Unk_Ctx_0005F9B0_C { u8 pad_00[0x1C]; Unk_Ctx_0005F9B0_B* ptr_1c; };
struct Unk_Ctx_0005F9B0 { u8 pad_00[0x0C]; Unk_Ctx_0005F9B0_C* owner_0c; };
extern Unk_Ctx_0005F9B0* f_DllField_00001048();
extern u32 f_DllField_000032D0(void* p, u16 a1);

//! DllField:0x0005F9B0 ScrCmd_TrainerEyeGetItemNo
u32 ScrCmd_TrainerEyeGetItemNo(void* vm, u32* args) {
    u16 a1 = (u16)args[1];
    return f_DllField_000032D0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_190, a1);
}
