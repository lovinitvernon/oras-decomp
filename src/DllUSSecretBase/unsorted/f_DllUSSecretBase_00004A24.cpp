// file: src/main/unsorted/f_DllUSSecretBase_00004A24__DllUSSecretBase_0x00004A24.cpp
// The same shape as DllUSSecretBase:0x000074E8 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_Flag {
    u16 unk_0;
    u8 kind;
    u8 unk_3;
};

struct Unk_Flags {
    u8 pad_0[0x68];
    Unk_Flag unk_58[33];
};

struct Unk_Global {
    u8 pad_0[0xc];
    void* unk_C;
};

extern "C" {
Unk_Global* f_DllUSSecretBase_000002A8(void*);
void f_DllUSSecretBase_000002B8(void*, Unk_Flag*, u32);
}

//! DllUSSecretBase:0x00004A24 f_DllUSSecretBase_00004A24 set=fpreg
extern "C" void f_DllUSSecretBase_00004A24(Unk_Flags* object, void** context) {
    void* target = f_DllUSSecretBase_000002A8(*context)->unk_C;
    object->unk_58[0].unk_0 = 1;
    object->unk_58[0].kind = 1;
    object->unk_58[0].unk_3 = 1;
    for (u8 i = 1; i < 0x21; ++i) {
        object->unk_58[i].unk_0 = 1;
        object->unk_58[i].unk_3 = 1;
        switch (object->unk_58[i - 1].kind) {
        case 0:
            object->unk_58[i].kind = 5;
            break;
        case 4:
            object->unk_58[i].kind = 0;
            break;
        case 2:
            object->unk_58[i].kind = 4;
            break;
        case 6:
            object->unk_58[i].kind = 2;
            break;
        case 1:
            object->unk_58[i].kind = 6;
            break;
        case 7:
            object->unk_58[i].kind = 1;
            break;
        case 3:
            object->unk_58[i].kind = 7;
            break;
        case 5:
            object->unk_58[i].kind = 3;
            break;
        }
    }
    f_DllUSSecretBase_000002B8(target, object->unk_58, 0x21);
}
