#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllSangoIntro_000051C4(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllSangoIntro_0000AF58;
extern const char data_DllSangoIntro_00007020[];
extern const char data_DllSangoIntro_00007028[];
extern const char data_DllSangoIntro_00008420[];
extern const char data_End_00008420[];
}

//! DllSangoIntro:0x00006F74 f_DllSangoIntro_00006F74
extern "C" u32 f_DllSangoIntro_00006F74(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllSangoIntro_0000AF58 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllSangoIntro_0000AF58;
        break;
    case 3:
        out[0] = data_DllSangoIntro_00007020;
        out[1] = data_DllSangoIntro_00007028;
        break;
    case 4:
        out[0] = data_DllSangoIntro_00008420;
        out[1] = data_End_00008420;
        break;
    default:
        f_DllSangoIntro_000051C4(Unk_RoRemovedText0);
        f_DllSangoIntro_000051C4(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
