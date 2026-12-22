#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllBattleVideoPlayer_00000B18(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllBattleVideoPlayer_00012D14;
extern const char data_DllBattleVideoPlayer_0000EB54[];
extern const char data_DllBattleVideoPlayer_0000EB58[];
extern const char data_DllBattleVideoPlayer_0000FFA8[];
extern const char data_End_0000FFA8[];
}

//! DllBattleVideoPlayer:0x0000DC68 f_DllBattleVideoPlayer_0000DC68
extern "C" u32 f_DllBattleVideoPlayer_0000DC68(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllBattleVideoPlayer_00012D14 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllBattleVideoPlayer_00012D14;
        break;
    case 3:
        out[0] = data_DllBattleVideoPlayer_0000EB54;
        out[1] = data_DllBattleVideoPlayer_0000EB58;
        break;
    case 4:
        out[0] = data_DllBattleVideoPlayer_0000FFA8;
        out[1] = data_End_0000FFA8;
        break;
    default:
        f_DllBattleVideoPlayer_00000B18(Unk_RoRemovedText0);
        f_DllBattleVideoPlayer_00000B18(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
