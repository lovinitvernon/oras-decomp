// file: src/DllField/field/EventDebonScope/f_DllField_00020ED8.cpp
#include "types.h"
//! DllField:0x00020ED8 f_DllField_00020ED8
struct Unk_DebonB {
    u8 pad_0[0xc];
    u32 unk_c;
};
struct Unk_DebonPart48 {
    u8 pad_0[0x164];
    Unk_DebonB* unk_164;
};
struct Unk_DebonPart1C {
    u8 pad_0[0x20];
    void* unk_20;
};
struct Unk_DebonManager {
    u8 pad_0[0x1c];
    Unk_DebonPart1C* unk_1c;
    u8 pad_20[0x28];
    Unk_DebonPart48* unk_48;
};
struct Unk_DebonScope {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_DebonB* unk_1c;
    u32 unk_20;
};
extern "C" void f_DllField_00000F10(void*);
extern "C" Unk_DebonB* f_DllField_000E5DC8(Unk_DebonPart48*);
extern "C" void f_DllField_00020ED8(Unk_DebonScope* self, Unk_DebonManager* manager) {
    self->unk_18 = manager->unk_1c->unk_20;
    self->unk_1c = f_DllField_000E5DC8(manager->unk_48);
    self->unk_20 = self->unk_1c->unk_c;
    f_DllField_00000F10(self->unk_18);
}
