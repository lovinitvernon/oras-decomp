// Script command: SecretBaseGetGeneralParam
#include "types.h"

// Small functions that choose by one `switch`. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_GameData {
    u8 unk_0[0x1C];
    u8** unk_1C;
};

struct Unk_Manager {
    u8 unk_0[0xC];
    Unk_GameData* unk_C;
};

struct Unk_Args {
    u32 unk_0;
    u32 kind;
};

extern "C" {
void f_DllField_00000330(u32, u32, u32);
Unk_Manager* f_DllField_00001048();
u32 f_DllField_00001208(void*);
u32 f_DllField_000033E8(void*);
u32 f_DllField_00003458(void*);
u32 f_DllField_00003308(void*);
u32 f_DllField_00003460(void*);
u32 f_DllField_00003468(void*, u32);
u32 f_DllField_00003410(void*);
}

//! DllField:0x00060B48 ScrCmd_SecretBaseGetGeneralParam
extern "C" u32 ScrCmd_SecretBaseGetGeneralParam(void*, const Unk_Args* args) {
    u8 kind = args->kind;
    u8* data = *f_DllField_00001048()->unk_C->unk_1C + 0x20400;
    switch (kind) {
    case 0:
        return f_DllField_00001208(data);
    case 1:
        return f_DllField_000033E8(data);
    case 2:
        return f_DllField_00003458(data);
    case 3:
        return f_DllField_00003308(data);
    case 4:
        return f_DllField_00003460(data);
    case 5:
        return f_DllField_00003468(data, 0);
    case 6:
        return f_DllField_00003410(data);
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}
