// Script command: GetKeyCont_00051BA4
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_00051BA4 { u8 pad_00[0x0C]; void* owner_0c; };
extern Unk_Ctx_00051BA4* f_DllField_00001048();
extern void* f_DllField_000004A8(void* owner);
extern void* f_DllField_00000B20(void* p, u32 zero);
extern u32 f_DllField_00002908(void* p, u32 zero);

//! DllField:0x00051BA4 ScrCmd_GetKeyCont_00051BA4
u32 ScrCmd_GetKeyCont_00051BA4(void* vm, u32* args) {
    return f_DllField_00002908(f_DllField_00000B20(f_DllField_000004A8(f_DllField_00001048()->owner_0c), 0), 0);
}
