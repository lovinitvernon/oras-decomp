#include "types.h"

struct Unk_ViewCore {
    u8 pad_0[0x10];
    u8* unk_10;
};

struct Unk_ViewSys {
    u8 pad_0[0xC];
    Unk_ViewCore* unk_C;
};

extern "C" u8 f_DllBattle_000D10CC(const Unk_ViewCore* core);

// Tail-calls the next function, 8 bytes on; the linker dropped that branch.
//! DllBattle:0x000D10C4 f_DllBattle_000D10C4
extern "C" u8 f_DllBattle_000D10C4(const Unk_ViewSys* me) {
    return f_DllBattle_000D10CC(me->unk_C);
}
