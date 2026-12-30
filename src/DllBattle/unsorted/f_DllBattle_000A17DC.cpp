// file: src/main/unsorted/DllBattle_000A17DC.cpp
#include "types.h"

struct Unk_ItemList {
    u8 pad[0xDC];
    s8 unk_DC;
    u8 pad_DD[0x13];
    void* unk_F0;
};

void f_DllBattle_00001DA0(void* p, s8 flag);
void f_DllBattle_00001B90(void* p);
void f_DllBattle_000A1804(Unk_ItemList* self);

//! DllBattle:0x000A17DC f_DllBattle_000A17DC
void f_DllBattle_000A17DC(Unk_ItemList* self) {
    f_DllBattle_00001DA0(self->unk_F0, self->unk_DC);
    f_DllBattle_00001B90(self->unk_F0);
    f_DllBattle_000A1804(self);
}
