// file: src/DllBattle/btl/view/models/f_DllBattle_0005E9B0.cpp
#include "types.h"

// Guessed layouts.
struct SwapEntry {
    u8 pad[0xbc];
    u32 value; // 0xbc
};

struct SwapOwner {
    u8 pad[0x100];
    SwapEntry* entries[1]; // 0x100
};

//! DllBattle:0x0005E9B0 f_DllBattle_0005E9B0
void f_DllBattle_0005E9B0(SwapOwner* o, int a, int b)
{
    SwapEntry* tmp = o->entries[a];
    o->entries[a] = o->entries[b];
    o->entries[b] = tmp;

    u32 v = o->entries[a]->value;
    o->entries[a]->value = o->entries[b]->value;
    o->entries[b]->value = v;
}
