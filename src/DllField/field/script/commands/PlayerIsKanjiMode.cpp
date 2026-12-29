// Script command: PlayerIsKanjiMode
#include "types.h"

struct Unk_DllField_Sub0C {
    u8 pad_00[0x1C];
    u8** ptr_1C;
};

struct Unk_DllField_Ctx_E4B8 {
    u8 pad_00[0x0C];
    Unk_DllField_Sub0C* sub_0C;
};

extern Unk_DllField_Ctx_E4B8* f_DllField_00001048();
extern u32 f_DllField_00002570(void* ptr);

//! DllField:0x0004E4B8 ScrCmd_PlayerIsKanjiMode
u32 ScrCmd_PlayerIsKanjiMode(void* vm, const u32* args) {
    (void)vm;
    (void)args;
    Unk_DllField_Ctx_E4B8* ctx = f_DllField_00001048();
    u8* base = *ctx->sub_0C->ptr_1C;
    return f_DllField_00002570(base + 0x14F68);
}
