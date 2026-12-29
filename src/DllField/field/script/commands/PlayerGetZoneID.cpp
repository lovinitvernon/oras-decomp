// Script command: PlayerGetZoneID
#include "types.h"

struct Unk_Sub120 { u32 pad_00; u16 val_04; };
struct Unk_Sub1C { u8 pad_00[0x120]; Unk_Sub120 sub_120; };
struct Unk_Sub0C { u8 pad_00[0x1C]; Unk_Sub1C* ptr_1C; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();

//! DllField:0x0004D9BC ScrCmd_PlayerGetZoneID
u32 ScrCmd_PlayerGetZoneID(void* vm, const u32* args) {
    (void)vm; (void)args;
    Unk_Sub120* s = &f_DllField_00001048()->sub_0C->ptr_1C->sub_120;
    return s->val_04;
}
