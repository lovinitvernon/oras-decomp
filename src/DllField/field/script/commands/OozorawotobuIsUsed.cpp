// Script command: OozorawotobuIsUsed
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_0004F214_A { u8 pad_00[0x3418]; u8 sub_3418[4]; };
struct Unk_Ctx_0004F214_B { Unk_Ctx_0004F214_A* ptr_00; };
struct Unk_Ctx_0004F214_C { u8 pad_00[0x1C]; Unk_Ctx_0004F214_B* ptr_1c; };
struct Unk_Ctx_0004F214 { u8 pad_00[0x0C]; Unk_Ctx_0004F214_C* owner_0c; };
extern Unk_Ctx_0004F214* f_DllField_00001048();
extern u32 f_DllField_000026C0(void* p);

//! DllField:0x0004F214 ScrCmd_OozorawotobuIsUsed
u32 ScrCmd_OozorawotobuIsUsed(void* vm, u32* args) {
    return f_DllField_000026C0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_00->sub_3418);
}
