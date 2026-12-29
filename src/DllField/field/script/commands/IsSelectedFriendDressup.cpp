// Script command: IsSelectedFriendDressup
#include "types.h"

struct Unk_Sub0C { u8 pad_00[0x64]; void* ptr_64; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00003760(void* obj);

//! DllField:0x000959D0 ScrCmd_IsSelectedFriendDressup
u32 ScrCmd_IsSelectedFriendDressup(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_00003760(f_DllField_00001048()->sub_0C->ptr_64);
}
