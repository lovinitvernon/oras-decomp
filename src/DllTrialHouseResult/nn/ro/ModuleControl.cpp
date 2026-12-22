#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllTrialHouseResult_00002644(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllTrialHouseResult_00004DBC;
extern const char data_DllTrialHouseResult_00002794[];
extern const char data_DllTrialHouseResult_00002798[];
extern const char data_DllTrialHouseResult_000033E4[];
extern const char data_End_000033E4[];
}

//! DllTrialHouseResult:0x000026E8 f_DllTrialHouseResult_000026E8
extern "C" u32 f_DllTrialHouseResult_000026E8(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllTrialHouseResult_00004DBC = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllTrialHouseResult_00004DBC;
        break;
    case 3:
        out[0] = data_DllTrialHouseResult_00002794;
        out[1] = data_DllTrialHouseResult_00002798;
        break;
    case 4:
        out[0] = data_DllTrialHouseResult_000033E4;
        out[1] = data_End_000033E4;
        break;
    default:
        f_DllTrialHouseResult_00002644(Unk_RoRemovedText0);
        f_DllTrialHouseResult_00002644(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
