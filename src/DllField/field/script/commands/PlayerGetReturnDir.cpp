// Script command: PlayerGetReturnDir
#include "types.h"
// DllField AMX handler
struct Unk_Ctx_000588E8_A { u8 pad_00[0x0C]; void* ptr_0c; };
struct Unk_Ctx_000588E8_B { u8 pad_00[0x164]; Unk_Ctx_000588E8_A* ptr_164; };
struct Unk_Ctx_000588E8_C { u8 pad_00[0x48]; Unk_Ctx_000588E8_B* ptr_48; };
struct Unk_Ctx_000588E8 { u8 pad_00[0x0C]; Unk_Ctx_000588E8_C* owner_0c; };
extern Unk_Ctx_000588E8* f_DllField_00001048();
extern void* f_DllField_00000C30(void* p);
extern u32 f_DllField_00000CD0(void* p);

//! DllField:0x000588E8 ScrCmd_PlayerGetReturnDir
u32 ScrCmd_PlayerGetReturnDir(void* vm, u32* args) {
    return f_DllField_00000CD0(f_DllField_00000C30(f_DllField_00001048()->owner_0c->ptr_48->ptr_164->ptr_0c));
}
