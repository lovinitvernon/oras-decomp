#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllBattle_00002668(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllBattle_00109A94;
extern const char data_DllBattle_000D7D24[];
extern const char data_DllBattle_000D7D3C[];
extern const char data_DllBattle_000E66B4[];
extern const char data_End_000E66B4[];
}

//! DllBattle:0x000D6F78 f_DllBattle_000D6F78
extern "C" u32 f_DllBattle_000D6F78(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllBattle_00109A94 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllBattle_00109A94;
        break;
    case 3:
        out[0] = data_DllBattle_000D7D24;
        out[1] = data_DllBattle_000D7D3C;
        break;
    case 4:
        out[0] = data_DllBattle_000E66B4;
        out[1] = data_End_000E66B4;
        break;
    default:
        f_DllBattle_00002668(Unk_RoRemovedText0);
        f_DllBattle_00002668(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
