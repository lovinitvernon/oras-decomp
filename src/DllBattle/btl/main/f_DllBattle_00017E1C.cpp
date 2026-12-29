// file: src/DllBattle/btl/main/f_DllBattle_00017E1C.cpp
#include "types.h"

// Layout guesses: only the offsets come from the game.
struct Unk17E1CGlobal {
    u8 pad[0xB8];
    unsigned long long stamp; // 0xB8
};

struct Unk17E1C {
    u8 pad0[0x50];
    unsigned long long stamp;   // 0x50
    u8 pad58[0x820 - 0x58];
    void* sub;   // 0x820
};

extern "C" Unk17E1CGlobal data_DllBattle_000DB258;
extern void f_DllBattle_000739EC(void* p);

//! DllBattle:0x00017E1C f_DllBattle_00017E1C
bool f_DllBattle_00017E1C(Unk17E1C* self) {
    f_DllBattle_000739EC(self->sub);
    self->stamp = data_DllBattle_000DB258.stamp;
    return true;
}
