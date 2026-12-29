// Script command: TrainerEyeGetBattleTrainerID
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_000619E0_B { u8 pad_00[0x190]; void* ptr_190; };
struct Unk_Ctx_000619E0_C { u8 pad_00[0x1C]; Unk_Ctx_000619E0_B* ptr_1c; };
struct Unk_Ctx_000619E0 { u8 pad_00[0x0C]; Unk_Ctx_000619E0_C* owner_0c; };
extern Unk_Ctx_000619E0* f_DllField_00001048();
extern u32 f_DllField_000035A0(void* p, u16 a1);

//! DllField:0x000619E0 ScrCmd_TrainerEyeGetBattleTrainerID
u32 ScrCmd_TrainerEyeGetBattleTrainerID(void* vm, u32* args) {
    u16 a1 = (u16)args[1];
    return f_DllField_000035A0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_190, a1);
}
