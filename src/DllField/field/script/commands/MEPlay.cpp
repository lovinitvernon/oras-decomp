// Script command: MEPlay
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_0005CE60_B { u8 pad_00[0x24]; void* ptr_24; };
struct Unk_Ctx_0005CE60_C { u8 pad_00[0x1C]; Unk_Ctx_0005CE60_B* ptr_1c; };
struct Unk_Ctx_0005CE60 { u8 pad_00[0x0C]; Unk_Ctx_0005CE60_C* owner_0c; };
extern Unk_Ctx_0005CE60* f_DllField_00001048();
extern void f_DllField_00003130(void* p, u32 a1);

//! DllField:0x0005CE60 f_DllField_0005CE60
u32 f_DllField_0005CE60(void* vm, u32* args) {
    u32 a1 = args[1];
    f_DllField_00003130(f_DllField_00001048()->owner_0c->ptr_1c->ptr_24, a1);
    return 0;
}
