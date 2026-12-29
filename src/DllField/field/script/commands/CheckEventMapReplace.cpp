// Script command: CheckEventMapReplace
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_0004FA04_C { u8 pad_00[0x1C]; void* ptr_1c; };
struct Unk_Ctx_0004FA04 { u8 pad_00[0x0C]; Unk_Ctx_0004FA04_C* owner_0c; };
extern Unk_Ctx_0004FA04* f_DllField_00001048();
extern u32 f_DllField_00002758(void* p, u32 a1, u32 a2);

//! DllField:0x0004FA04 ScrCmd_CheckEventMapReplace
u32 ScrCmd_CheckEventMapReplace(void* vm, u32* args) {
    return f_DllField_00002758(f_DllField_00001048()->owner_0c->ptr_1c, args[1], args[2]);
}
