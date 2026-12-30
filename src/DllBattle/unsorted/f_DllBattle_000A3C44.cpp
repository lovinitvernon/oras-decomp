// file: src/main/unsorted/DllBattle_000A3C44.cpp
#include "types.h"

struct Unk_Update28 {
    u8 pad[0xE8];
    void* unk_E8;
};

void f_DllBattle_00001B90(void* p);
void f_DllBattle_000A3C60(Unk_Update28* self);

//! DllBattle:0x000A3C44 f_DllBattle_000A3C44
void f_DllBattle_000A3C44(Unk_Update28* self) {
    f_DllBattle_00001B90(self->unk_E8);
    f_DllBattle_000A3C60(self);
}
