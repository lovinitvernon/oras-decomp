// file: src/main/unsorted/DllBattle_000974B4.cpp
#include "types.h"

struct Unk_MenuStep {
    u8 pad[0xE8];
    void* unk_E8;
};

void f_DllBattle_00001B90(void* p);
void f_DllBattle_000974D0(Unk_MenuStep* self);

//! DllBattle:0x000974B4 f_DllBattle_000974B4
void f_DllBattle_000974B4(Unk_MenuStep* self) {
    f_DllBattle_00001B90(self->unk_E8);
    f_DllBattle_000974D0(self);
}
