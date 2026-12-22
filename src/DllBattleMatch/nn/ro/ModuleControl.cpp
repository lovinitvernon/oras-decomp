#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllBattleMatch_00000DA4(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllBattleMatch_000297BC;
extern const char data_DllBattleMatch_0001C364[];
extern const char data_DllBattleMatch_0001C368[];
extern const char data_DllBattleMatch_000201F4[];
extern const char data_End_000201F4[];
}

//! DllBattleMatch:0x0001BEE4 f_DllBattleMatch_0001BEE4
extern "C" u32 f_DllBattleMatch_0001BEE4(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllBattleMatch_000297BC = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllBattleMatch_000297BC;
        break;
    case 3:
        out[0] = data_DllBattleMatch_0001C364;
        out[1] = data_DllBattleMatch_0001C368;
        break;
    case 4:
        out[0] = data_DllBattleMatch_000201F4;
        out[1] = data_End_000201F4;
        break;
    default:
        f_DllBattleMatch_00000DA4(Unk_RoRemovedText0);
        f_DllBattleMatch_00000DA4(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
