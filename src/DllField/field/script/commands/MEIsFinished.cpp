// Script command: MEIsFinished
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_00052374_B { u8 pad_00[0x24]; void* ptr_24; };
struct Unk_Ctx_00052374_C { u8 pad_00[0x1C]; Unk_Ctx_00052374_B* ptr_1c; };
struct Unk_Ctx_00052374 { u8 pad_00[0x0C]; Unk_Ctx_00052374_C* owner_0c; };
extern Unk_Ctx_00052374* f_DllField_00001048();
extern u32 f_DllField_000029B8(void* p, u32 arg1);

//! DllField:0x00052374 ScrCmd_MEIsFinished
u32 ScrCmd_MEIsFinished(void* vm, u32* args) {
    u32 arg1 = args[1];
    return f_DllField_000029B8(f_DllField_00001048()->owner_0c->ptr_1c->ptr_24, arg1);
}
