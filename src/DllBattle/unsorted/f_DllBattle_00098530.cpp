// file: src/main/unsorted/DllBattle_00098530.cpp
#include "types.h"

struct Unk_MenuStep {
    u8 pad[0xE8];
    void* unk_E8;
};

void f_DllBattle_00001B90(void* p);
void f_DllBattle_0009854C(Unk_MenuStep* self);

//! DllBattle:0x00098530 f_DllBattle_00098530
void f_DllBattle_00098530(Unk_MenuStep* self) {
    f_DllBattle_00001B90(self->unk_E8);
    f_DllBattle_0009854C(self);
}
