// file: src/main/unsorted/sub_DllBattle_0009F650.cpp
// file: build/work/sub_DllBattle_0009F650.cpp
#include "types.h"

struct Unk_MenuStep {
    u8 pad[0xE8];
    void* unk_E8;
};

void f_DllBattle_00001B90(void* p);
void f_DllBattle_0009F66C(Unk_MenuStep* self);

//! DllBattle:0x0009F650 f_DllBattle_0009F650
void f_DllBattle_0009F650(Unk_MenuStep* self) {
    f_DllBattle_00001B90(self->unk_E8);
    f_DllBattle_0009F66C(self);
}
