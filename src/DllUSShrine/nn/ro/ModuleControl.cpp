#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSShrine_00000220(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSShrine_000023F4;
extern const char data_DllUSShrine_00000678[];
extern const char data_DllUSShrine_0000067C[];
extern const char data_DllUSShrine_000010AC[];
extern const char data_End_000010AC[];
}

//! DllUSShrine:0x000005CC f_DllUSShrine_000005CC
extern "C" u32 f_DllUSShrine_000005CC(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSShrine_000023F4 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSShrine_000023F4;
        break;
    case 3:
        out[0] = data_DllUSShrine_00000678;
        out[1] = data_DllUSShrine_0000067C;
        break;
    case 4:
        out[0] = data_DllUSShrine_000010AC;
        out[1] = data_End_000010AC;
        break;
    default:
        f_DllUSShrine_00000220(Unk_RoRemovedText0);
        f_DllUSShrine_00000220(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
