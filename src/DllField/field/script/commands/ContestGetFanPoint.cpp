// Script command: ContestGetFanPoint
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_00058524_A { u8 pad_00[0x1FFF8]; u8 sub_1fff8[4]; };
struct Unk_Ctx_00058524_B { Unk_Ctx_00058524_A* ptr_00; };
struct Unk_Ctx_00058524_C { u8 pad_00[0x1C]; Unk_Ctx_00058524_B* ptr_1c; };
struct Unk_Ctx_00058524 { u8 pad_00[0x0C]; Unk_Ctx_00058524_C* owner_0c; };
extern Unk_Ctx_00058524* f_DllField_00001048();
extern u32 f_DllField_00002EB0(void* p);

//! DllField:0x00058524 ScrCmd_ContestGetFanPoint
u32 ScrCmd_ContestGetFanPoint(void* vm, u32* args) {
    return f_DllField_00002EB0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_00->sub_1fff8);
}
