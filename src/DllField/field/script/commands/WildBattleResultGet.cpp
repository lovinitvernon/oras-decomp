// Script command: WildBattleResultGet
#include "types.h"

struct Unk_Sub1C { u8 pad_00[0x1D0]; u8 val_1D0; };
struct Unk_Sub0C { u8 pad_00[0x1C]; Unk_Sub1C* ptr_1C; };
struct Unk_Ctx { u8 pad_00[0x0C]; Unk_Sub0C* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00002F50(u32 val);

//! DllField:0x000594BC f_DllField_000594BC
u32 f_DllField_000594BC(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_00002F50(f_DllField_00001048()->sub_0C->ptr_1C->val_1D0);
}
