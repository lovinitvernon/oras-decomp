#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllBattleHouseConnect_00000300(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllBattleHouseConnect_00003898;
extern const char data_DllBattleHouseConnect_0000136C[];
extern const char data_DllBattleHouseConnect_00001370[];
extern const char data_DllBattleHouseConnect_000021F0[];
extern const char data_End_000021F0[];
}

//! DllBattleHouseConnect:0x000012C0 f_DllBattleHouseConnect_000012C0
extern "C" u32 f_DllBattleHouseConnect_000012C0(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllBattleHouseConnect_00003898 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllBattleHouseConnect_00003898;
        break;
    case 3:
        out[0] = data_DllBattleHouseConnect_0000136C;
        out[1] = data_DllBattleHouseConnect_00001370;
        break;
    case 4:
        out[0] = data_DllBattleHouseConnect_000021F0;
        out[1] = data_End_000021F0;
        break;
    default:
        f_DllBattleHouseConnect_00000300(Unk_RoRemovedText0);
        f_DllBattleHouseConnect_00000300(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
