// Script command: BattleInst_GetBattleStartMsgId
#include "types.h"

struct Unk_Sub0C { u8 pad_00[0x64]; void* ptr_64; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00003788(void* obj, u32 arg);

//! DllField:0x00095DCC ScrCmd_BattleInst_GetBattleStartMsgId
u32 ScrCmd_BattleInst_GetBattleStartMsgId(void* vm, const u32* args) {
    (void)vm;
    u32 arg = args[1];
    return f_DllField_00003788(f_DllField_00001048()->sub_0C->ptr_64, arg);
}
