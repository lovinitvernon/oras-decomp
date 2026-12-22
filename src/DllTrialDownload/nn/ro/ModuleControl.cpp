#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllTrialDownload_00000708(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllTrialDownload_0000A7E8;
extern const char data_DllTrialDownload_00007194[];
extern const char data_DllTrialDownload_00007198[];
extern const char data_DllTrialDownload_00008760[];
extern const char data_End_00008760[];
}

//! DllTrialDownload:0x000070E8 f_DllTrialDownload_000070E8
extern "C" u32 f_DllTrialDownload_000070E8(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllTrialDownload_0000A7E8 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllTrialDownload_0000A7E8;
        break;
    case 3:
        out[0] = data_DllTrialDownload_00007194;
        out[1] = data_DllTrialDownload_00007198;
        break;
    case 4:
        out[0] = data_DllTrialDownload_00008760;
        out[1] = data_End_00008760;
        break;
    default:
        f_DllTrialDownload_00000708(Unk_RoRemovedText0);
        f_DllTrialDownload_00000708(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
