// file: src/main/unsorted/DllBattle_0009FEA4.cpp
#include "types.h"

struct Unk_MenuStep {
    u8 pad[0xE0];
    void* unk_E0;
};

void f_DllBattle_00001B90(void* p);
void f_DllBattle_0009FEC0(Unk_MenuStep* self);

//! DllBattle:0x0009FEA4 f_DllBattle_0009FEA4
void f_DllBattle_0009FEA4(Unk_MenuStep* self) {
    f_DllBattle_00001B90(self->unk_E0);
    f_DllBattle_0009FEC0(self);
}
