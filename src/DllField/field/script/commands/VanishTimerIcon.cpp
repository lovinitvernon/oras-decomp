// Script command: VanishTimerIcon
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_00055590_B { u8 pad_00[0x19C]; void* ptr_19c; };
struct Unk_Ctx_00055590_C { u8 pad_00[0x48]; Unk_Ctx_00055590_B* ptr_48; };
struct Unk_Ctx_00055590 { u8 pad_00[0x0C]; Unk_Ctx_00055590_C* owner_0c; };
extern Unk_Ctx_00055590* f_DllField_00001048();
extern void f_DllField_00037F8C(void* p);

//! DllField:0x00055590 ScrCmd_VanishTimerIcon
u32 ScrCmd_VanishTimerIcon(void* vm, u32* args) {
    void* p = f_DllField_00001048()->owner_0c->ptr_48->ptr_19c;
    if (p != 0) {
        f_DllField_00037F8C(p);
    }
    return 0;
}
