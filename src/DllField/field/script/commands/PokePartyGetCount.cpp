// Script command: PokePartyGetCount
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_0004E654_B { u8 pad_00[0x14]; void* ptr_14; };
struct Unk_Ctx_0004E654_C { u8 pad_00[0x1C]; Unk_Ctx_0004E654_B* ptr_1c; };
struct Unk_Ctx_0004E654 { u8 pad_00[0x0C]; Unk_Ctx_0004E654_C* owner_0c; };
extern Unk_Ctx_0004E654* f_DllField_00001048();
extern u32 f_DllField_000013C0(void* p, u8 arg1);

//! DllField:0x0004E654 ScrCmd_PokePartyGetCount
u32 ScrCmd_PokePartyGetCount(void* vm, u32* args) {
    u8 a1 = (u8)args[1];
    return f_DllField_000013C0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_14, a1);
}
