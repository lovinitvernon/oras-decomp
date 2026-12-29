#include "types.h"

// an event step: ends a part of the map and its event. All names are guesses.

struct Unk_Hero {
    u8 pad_0[0x18];
    void* unk_18;
    void* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_Ctx {
    u8 pad_0[0xc];
    Unk_Hero* unk_C;
    u8 pad_10[0xc];
    void* unk_1C;
};

struct Unk_Part {
    u8 pad_0[0xbc0];
    void* unk_BC0;
};

extern "C" {
Unk_Ctx* f_DllField_00001048();
Unk_Part* f_DllField_000E5D98(void*);
void f_DllField_00002A98(void*);
void f_DllField_0007E788(Unk_Part*);
void f_DllField_00002958(void*, u32);
}

//! DllField:0x0005C32C f_DllField_0005C32C
extern "C" u32 f_DllField_0005C32C(Unk_Hero* object) {
    Unk_Ctx* context = f_DllField_00001048();
    void* map = object->unk_48;
    void* events = context->unk_1C;
    Unk_Part* part = f_DllField_000E5D98(map);
    f_DllField_00002A98(part->unk_BC0);
    f_DllField_0007E788(part);
    f_DllField_00002958(events, 0x40);
    return 1;
}
