#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllEggDemo_00001710(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllEggDemo_00003DFC;
extern const char data_DllEggDemo_00001868[];
extern const char data_DllEggDemo_0000186C[];
extern const char data_DllEggDemo_0000214C[];
extern const char data_End_0000214C[];
}

//! DllEggDemo:0x000017BC f_DllEggDemo_000017BC
extern "C" u32 f_DllEggDemo_000017BC(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllEggDemo_00003DFC = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllEggDemo_00003DFC;
        break;
    case 3:
        out[0] = data_DllEggDemo_00001868;
        out[1] = data_DllEggDemo_0000186C;
        break;
    case 4:
        out[0] = data_DllEggDemo_0000214C;
        out[1] = data_End_0000214C;
        break;
    default:
        f_DllEggDemo_00001710(Unk_RoRemovedText0);
        f_DllEggDemo_00001710(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
