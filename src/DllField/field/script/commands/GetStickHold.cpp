// Script command: GetStickHold
#include "types.h"

struct Unk_Ctx { u8 pad_00[0x0C]; void* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern void* f_DllField_000004A8(void* obj);
extern void* f_DllField_00000B10(void* obj, s32 idx);
extern u32 f_DllField_00000B90(void* obj);

//! DllField:0x000522AC f_DllField_000522AC
u32 f_DllField_000522AC(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_00000B90(f_DllField_00000B10(f_DllField_000004A8(f_DllField_00001048()->sub_0C), 0));
}
