// Script command: MegaRekkuuzaFlagGet
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_0004F820_A { u8 pad_00[0x129A0]; u8 sub_129a0[4]; };
struct Unk_Ctx_0004F820_B { Unk_Ctx_0004F820_A* ptr_00; };
struct Unk_Ctx_0004F820_C { u8 pad_00[0x1C]; Unk_Ctx_0004F820_B* ptr_1c; };
struct Unk_Ctx_0004F820 { u8 pad_00[0x0C]; Unk_Ctx_0004F820_C* owner_0c; };
extern Unk_Ctx_0004F820* f_DllField_00001048();
extern u32 f_DllField_00002720(void* p);

//! DllField:0x0004F820 ScrCmd_MegaRekkuuzaFlagGet
u32 ScrCmd_MegaRekkuuzaFlagGet(void* vm, u32* args) {
    return f_DllField_00002720(f_DllField_00001048()->owner_0c->ptr_1c->ptr_00->sub_129a0);
}
