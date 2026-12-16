// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

struct Unk_Ctx { u8 pad_00[0x1C]; void* sub_2C; };
extern Unk_Ctx* f_DllField_000002A8();
extern u32 f_DllField_00002B38(void* obj, u32 arg);

//! DllField:0x00053FF4 f_DllField_00053FF4
u32 f_DllField_00053FF4(void* vm, const u32* args) {
    (void)vm;
    u32 arg = args[1];
    return f_DllField_00002B38(f_DllField_000002A8()->sub_2C, arg);
}

