// Script command: MdlCntAcquire
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_000533D0 { u8 pad_00[0x2C]; void* ptr_2c; };
extern Unk_Ctx_000533D0* f_DllField_00001048();
extern void f_DllField_00002A88(void* p, u32 three, u32 arg1);

//! DllField:0x000533D0 ScrCmd_MdlCntAcquire
u32 ScrCmd_MdlCntAcquire(void* vm, u32* args) {
    u32 arg1 = args[1];
    f_DllField_00002A88(f_DllField_00001048()->ptr_2c, 3, arg1);
    return 0;
}
