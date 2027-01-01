#include "types.h"

struct Unk_ViewCore {
    u8 pad_0[0x10];
    u8* unk_10;
};

struct Unk_ViewSys {
    u8 pad_0[0xC];
    Unk_ViewCore* unk_C;
};

extern "C" u32 f_DllBattle_000D1144(const Unk_ViewCore* core);

// Tail-calls the next function, 8 bytes on; the linker dropped that branch.
//! DllBattle:0x000D113C f_DllBattle_000D113C
extern "C" u32 f_DllBattle_000D113C(const Unk_ViewSys* me) {
    return f_DllBattle_000D1144(me->unk_C);
}
