#include "types.h"

// BattleViewSystem: hands the main object at +0xC to the function after it, which answers a check of its state byte.
// Its tail call to the next function, 0x000D1064, was dropped by the linker: that one follows it.
// The structs and names are guesses: only the
// offsets and slots are the game's.
struct Unk_ViewSystemC {
    u8 pad_0[0xc];
    void* main;  // +0xC
};

extern "C" {
bool f_DllBattle_000D1064(void* main);

//! DllBattle:0x000D105C f_DllBattle_000D105C
bool f_DllBattle_000D105C(const Unk_ViewSystemC* view) {
    return f_DllBattle_000D1064(view->main);
}
}
