// Script command: BattleHouse_SetRibbon
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_000957B0_C { u8 pad_00[0x64]; void* ptr_64; };
struct Unk_Ctx_000957B0 { u8 pad_00[0x0C]; Unk_Ctx_000957B0_C* owner_0c; };
extern Unk_Ctx_000957B0* f_DllField_00001048();
extern void f_DllField_00003750(void* p, u32 arg1);

//! DllField:0x000957B0 ScrCmd_BattleHouse_SetRibbon
u32 ScrCmd_BattleHouse_SetRibbon(void* vm, u32* args) {
    u32 arg1 = args[1];
    f_DllField_00003750(f_DllField_00001048()->owner_0c->ptr_64, arg1);
    return 0;
}
