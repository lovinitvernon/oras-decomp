#include "types.h"

struct Unk_ViewCore {
    u8 pad_0[0x10];
    u8* unk_10;
};

struct Unk_ViewSys {
    u8 pad_0[0xC];
    Unk_ViewCore* unk_C;
};

extern "C" void* f_DllBattle_000D14A0(const Unk_ViewCore* core);

// Tail-calls the next function, 8 bytes on; the linker dropped that branch.
//! DllBattle:0x000D1498 f_DllBattle_000D1498
extern "C" void* f_DllBattle_000D1498(const Unk_ViewSys* me) {
    return f_DllBattle_000D14A0(me->unk_C);
}
