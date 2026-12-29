// Script command: ContestGetWinMasterCount
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_0005BF9C_A { u8 pad_00[0x1FFF8]; u8 sub_1fff8[4]; };
struct Unk_Ctx_0005BF9C_B { Unk_Ctx_0005BF9C_A* ptr_00; };
struct Unk_Ctx_0005BF9C_C { u8 pad_00[0x1C]; Unk_Ctx_0005BF9C_B* ptr_1c; };
struct Unk_Ctx_0005BF9C { u8 pad_00[0x0C]; Unk_Ctx_0005BF9C_C* owner_0c; };
extern Unk_Ctx_0005BF9C* f_DllField_00001048();
extern u32 f_DllField_000030D0(void* p);

//! DllField:0x0005BF9C ScrCmd_ContestGetWinMasterCount
u32 ScrCmd_ContestGetWinMasterCount(void* vm, u32* args) {
    return f_DllField_000030D0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_00->sub_1fff8);
}
