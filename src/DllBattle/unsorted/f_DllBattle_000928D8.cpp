// file: src/main/unsorted/DllBattle_000928D8.cpp
#include "types.h"

struct Unk_MenuStep {
    u8 pad[0xE8];
    void* unk_E8;
};

void f_DllBattle_00001B90(void* p);
void f_DllBattle_000928F4(Unk_MenuStep* self);

//! DllBattle:0x000928D8 f_DllBattle_000928D8
void f_DllBattle_000928D8(Unk_MenuStep* self) {
    f_DllBattle_00001B90(self->unk_E8);
    f_DllBattle_000928F4(self);
}
