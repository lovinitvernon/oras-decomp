// Script command: PlaceNameDisplay
#include "types.h"

struct Unk_Ctx { u8 pad_00[0x0C]; void* sub_0C; };
extern Unk_Ctx* f_DllField_00001048();
extern void f_DllField_0001F6B0(void* sub, s32 arg);

//! DllField:0x00056004 ScrCmd_PlaceNameDisplay
u32 ScrCmd_PlaceNameDisplay(void* vm, const u32* args) {
    (void)vm; (void)args;
    f_DllField_0001F6B0(f_DllField_00001048()->sub_0C, 1);
    return 0;
}
