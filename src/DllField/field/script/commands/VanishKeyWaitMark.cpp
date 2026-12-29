// Script command: VanishKeyWaitMark
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_00057870_B { u8 pad_00[0x19C]; void* ptr_19c; };
struct Unk_Ctx_00057870_C { u8 pad_00[0x48]; Unk_Ctx_00057870_B* ptr_48; };
struct Unk_Ctx_00057870 { u8 pad_00[0x0C]; Unk_Ctx_00057870_C* owner_0c; };
extern Unk_Ctx_00057870* f_DllField_00001048();
extern void f_DllField_00037B24(void* p);

//! DllField:0x00057870 ScrCmd_VanishKeyWaitMark
u32 ScrCmd_VanishKeyWaitMark(void* vm, u32* args) {
    void* p = f_DllField_00001048()->owner_0c->ptr_48->ptr_19c;
    if (p != 0) {
        f_DllField_00037B24(p);
    }
    return 0;
}
