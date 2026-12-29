// Script command: SecretBaseMoveGridRequest
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_00060C18_B { u8 pad_00[0x164]; void* ptr_164; };
struct Unk_Ctx_00060C18_C { u8 pad_00[0x48]; Unk_Ctx_00060C18_B* ptr_48; };
struct Unk_Ctx_00060C18 { u8 pad_00[0x0C]; Unk_Ctx_00060C18_C* owner_0c; };
extern Unk_Ctx_00060C18* f_DllField_00001048();
extern void f_DllField_0001A804(void* p);

//! DllField:0x00060C18 ScrCmd_SecretBaseMoveGridRequest
u32 ScrCmd_SecretBaseMoveGridRequest(void* vm, u32* args) {
    void* p = f_DllField_00001048()->owner_0c->ptr_48->ptr_164;
    if (p != 0) {
        f_DllField_0001A804(p);
    }
    return 0;
}
