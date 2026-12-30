// file: src/main/unsorted/DllBattle_000A2388.cpp
#include "types.h"

struct Unk_MenuStep {
    u8 pad[0xE4];
    void* unk_E4;
};

void f_DllBattle_00001B90(void* p);
void f_DllBattle_000A23A4(Unk_MenuStep* self);

//! DllBattle:0x000A2388 f_DllBattle_000A2388
void f_DllBattle_000A2388(Unk_MenuStep* self) {
    f_DllBattle_00001B90(self->unk_E4);
    f_DllBattle_000A23A4(self);
}
