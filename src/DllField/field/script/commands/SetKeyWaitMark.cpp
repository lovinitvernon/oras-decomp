// Script command: SetKeyWaitMark
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_00054138_B { u8 pad_00[0x19C]; void* ptr_19c; };
struct Unk_Ctx_00054138_C { u8 pad_00[0x48]; Unk_Ctx_00054138_B* ptr_48; };
struct Unk_Ctx_00054138 { u8 pad_00[0x0C]; Unk_Ctx_00054138_C* owner_0c; };
extern Unk_Ctx_00054138* f_DllField_00001048();
extern void f_DllField_000381F0(void* p);

//! DllField:0x00054138 ScrCmd_SetKeyWaitMark
u32 ScrCmd_SetKeyWaitMark(void* vm, u32* args) {
    void* p = f_DllField_00001048()->owner_0c->ptr_48->ptr_19c;
    if (p != 0) {
        f_DllField_000381F0(p);
    }
    return 0;
}
