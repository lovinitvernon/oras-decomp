// file: src/main/unsorted/sub_DllBattle_00097C0C.cpp
// file: build/work/sub_DllBattle_00097C0C.cpp
#include "types.h"

struct Unk_MenuStep {
    u8 pad[0xE8];
    void* unk_E8;
};

void f_DllBattle_00001B90(void* p);
void f_DllBattle_00097C28(Unk_MenuStep* self);

//! DllBattle:0x00097C0C f_DllBattle_00097C0C
void f_DllBattle_00097C0C(Unk_MenuStep* self) {
    f_DllBattle_00001B90(self->unk_E8);
    f_DllBattle_00097C28(self);
}
