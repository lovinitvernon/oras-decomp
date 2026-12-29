// Script command: AIIsAlive
#include "types.h"

struct Unk_Ctx { u8 pad_00[0x18]; void* ptr_18; };
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00004890(void* obj, u32 arg);

//! DllField:0x00097D2C f_DllField_00097D2C
u32 f_DllField_00097D2C(void* vm, const u32* args) {
    (void)vm;
    u16 arg = static_cast<u16>(args[1]);
    return f_DllField_00004890(f_DllField_00001048()->ptr_18, arg);
}
