// file: src/main/unsorted/btl_BattleViewSystem_vf84_000D13D0_ember1.cpp
#include "types.h"

// Guesses: the class stands for btl::BattleViewSystem (slot 84); the field names and types are
// guesses, only the offsets are the game's.

struct Unk_000D13D0_Core;

class Unk_000D13D0 {
    u8 pad_0[0xC];
    Unk_000D13D0_Core* unk_C;
    u8 pad_10[0x4];
    u32 unk_14;
public:
    u32 f_DllBattle_000D13D0(u32 value);
};

extern "C" u32 f_DllBattle_000D13E4(Unk_000D13D0_Core* core, u32 value, u8 index);

// forwards its sub-object, the word at +0x14 and its argument as a byte to the next function
//! DllBattle:0x000D13D0 f_DllBattle_000D13D0
u32 Unk_000D13D0::f_DllBattle_000D13D0(u32 value) {
    return f_DllBattle_000D13E4(unk_C, unk_14, value);
}
