#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllBattlePartySelect_0000153C(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllBattlePartySelect_00003C04;
extern const char data_DllBattlePartySelect_000018B0[];
extern const char data_DllBattlePartySelect_000018B4[];
extern const char data_DllBattlePartySelect_00002444[];
extern const char data_End_00002444[];
}

//! DllBattlePartySelect:0x00001804 f_DllBattlePartySelect_00001804
extern "C" u32 f_DllBattlePartySelect_00001804(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllBattlePartySelect_00003C04 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllBattlePartySelect_00003C04;
        break;
    case 3:
        out[0] = data_DllBattlePartySelect_000018B0;
        out[1] = data_DllBattlePartySelect_000018B4;
        break;
    case 4:
        out[0] = data_DllBattlePartySelect_00002444;
        out[1] = data_End_00002444;
        break;
    default:
        f_DllBattlePartySelect_0000153C(Unk_RoRemovedText0);
        f_DllBattlePartySelect_0000153C(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
