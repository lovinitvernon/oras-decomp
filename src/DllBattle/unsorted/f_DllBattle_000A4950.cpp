// file: src/main/unsorted/DllBattle_000A4950.cpp
#include "types.h"

struct Unk_Update28 {
    u8 pad[0xE8];
    void* unk_E8;
};

void f_DllBattle_00001B90(void* p);
void f_DllBattle_000A496C(Unk_Update28* self);

//! DllBattle:0x000A4950 f_DllBattle_000A4950
void f_DllBattle_000A4950(Unk_Update28* self) {
    f_DllBattle_00001B90(self->unk_E8);
    f_DllBattle_000A496C(self);
}
