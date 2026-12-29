// Script command: GetPssIconType
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_00053EA4_A { u8 pad_00[0x129A0]; u8 sub_129a0[4]; };
struct Unk_Ctx_00053EA4_B { Unk_Ctx_00053EA4_A* ptr_00; };
struct Unk_Ctx_00053EA4_C { u8 pad_00[0x1C]; Unk_Ctx_00053EA4_B* ptr_1c; };
struct Unk_Ctx_00053EA4 { u8 pad_00[0x0C]; Unk_Ctx_00053EA4_C* owner_0c; };
extern Unk_Ctx_00053EA4* f_DllField_00001048();
extern void* f_DllField_00002988(void* p);
extern u32 f_DllField_00002AF8(void* p);

//! DllField:0x00053EA4 ScrCmd_GetPssIconType
u32 ScrCmd_GetPssIconType(void* vm, u32* args) {
    return f_DllField_00002AF8(f_DllField_00002988(f_DllField_00001048()->owner_0c->ptr_1c->ptr_00->sub_129a0));
}
