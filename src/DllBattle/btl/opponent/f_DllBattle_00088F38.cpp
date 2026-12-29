// file: src/DllBattle/btl/opponent/f_DllBattle_00088F38.cpp
#include "types.h"

// An opponent-thinking test: is the word at +0x274 (meaning unknown) != the command's first argument?
struct Unk_Thinker_00088F38 {
    u8 unk_0[0x274];
    u32 unk_274;
};

//! DllBattle:0x00088F38 f_DllBattle_00088F38
extern "C" u32 f_DllBattle_00088F38(Unk_Thinker_00088F38* me, const s32* args) {
    u32 value = args[0];
    if (me->unk_274 != value) return 1;
    return 0;
}
