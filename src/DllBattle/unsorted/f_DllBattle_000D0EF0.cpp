#include "types.h"

// BattleViewSystem slot 31 (a guess at what it does): hands the object at
// +0x10 to the function right after it, which answers that object's byte at
// +0x90. Its tail call to the next function, 0x000D0EF8, was
// dropped by the linker: that one follows it. The structs and names are
// guesses: only the offsets are the game's.

struct Unk_ViewRecord {
    u8 pad_0[0x90];
    u8 unk_90;
};

struct Unk_ViewSystem31 {
    u8 pad_0[0x10];
    void* unk_10;
};

extern "C" {
u8 f_DllBattle_000D0EF8(void* object);

//! DllBattle:0x000D0EF0 f_DllBattle_000D0EF0
u8 f_DllBattle_000D0EF0(const Unk_ViewSystem31* view) {
    return f_DllBattle_000D0EF8(view->unk_10);
}
}
