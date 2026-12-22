#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPssConfig_00000400(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPssConfig_00003E7C;
extern const char data_DllPssConfig_00001EB8[];
extern const char data_DllPssConfig_00001EBC[];
extern const char data_DllPssConfig_00002418[];
extern const char data_End_00002418[];
}

//! DllPssConfig:0x00001E0C f_DllPssConfig_00001E0C
extern "C" u32 f_DllPssConfig_00001E0C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPssConfig_00003E7C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPssConfig_00003E7C;
        break;
    case 3:
        out[0] = data_DllPssConfig_00001EB8;
        out[1] = data_DllPssConfig_00001EBC;
        break;
    case 4:
        out[0] = data_DllPssConfig_00002418;
        out[1] = data_End_00002418;
        break;
    default:
        f_DllPssConfig_00000400(Unk_RoRemovedText0);
        f_DllPssConfig_00000400(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
