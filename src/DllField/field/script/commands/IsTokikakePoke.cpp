// Script commands of a few instructions, first written by a tool from the instructions. The names are the
// game's own (config/as-v1.4/names.csv); fields are by offset until the classes have headers.
#include "types.h"

struct Unk_Ctx { u8 pad_00[0x1C]; void* sub_2C; };
extern Unk_Ctx* f_DllField_000002A8();
extern u32 f_DllField_00002B38(void* obj, u32 arg);

//! DllField:0x00053FF4 ScrCmd_IsTokikakePoke
u32 ScrCmd_IsTokikakePoke(void* vm, const u32* args) {
    (void)vm;
    u32 arg = args[1];
    return f_DllField_00002B38(f_DllField_000002A8()->sub_2C, arg);
}
