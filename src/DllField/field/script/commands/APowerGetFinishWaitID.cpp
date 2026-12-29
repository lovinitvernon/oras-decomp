// Script command: APowerGetFinishWaitID
#include "types.h"

struct Unk_Sub0C { u8 pad_00[0x40]; void* ptr_40; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00001578(void* obj);

//! DllField:0x0005A274 ScrCmd_APowerGetFinishWaitID
u32 ScrCmd_APowerGetFinishWaitID(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_00001578(f_DllField_00001048()->sub_0C->ptr_40);
}
