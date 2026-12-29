// Script command: SetTimerIcon
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_0005264C_B { u8 pad_00[0x19C]; void* ptr_19c; };
struct Unk_Ctx_0005264C_C { u8 pad_00[0x48]; Unk_Ctx_0005264C_B* ptr_48; };
struct Unk_Ctx_0005264C { u8 pad_00[0x0C]; Unk_Ctx_0005264C_C* owner_0c; };
extern Unk_Ctx_0005264C* f_DllField_00001048();
extern void f_DllField_00037D28(void* p);

//! DllField:0x0005264C ScrCmd_SetTimerIcon
u32 ScrCmd_SetTimerIcon(void* vm, u32* args) {
    void* p = f_DllField_00001048()->owner_0c->ptr_48->ptr_19c;
    if (p != 0) {
        f_DllField_00037D28(p);
    }
    return 0;
}
