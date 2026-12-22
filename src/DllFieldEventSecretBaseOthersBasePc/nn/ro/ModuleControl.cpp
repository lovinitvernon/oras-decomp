#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllFieldEventSecretBaseOthersBasePc_00000378(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllFieldEventSecretBaseOthersBasePc_00003A54;
extern const char data_DllFieldEventSecretBaseOthersBasePc_00001EEC[];
extern const char data_DllFieldEventSecretBaseOthersBasePc_00001EF0[];
extern const char data_DllFieldEventSecretBaseOthersBasePc_00002154[];
extern const char data_End_00002154[];
}

//! DllFieldEventSecretBaseOthersBasePc:0x00001E40 f_DllFieldEventSecretBaseOthersBasePc_00001E40
extern "C" u32 f_DllFieldEventSecretBaseOthersBasePc_00001E40(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllFieldEventSecretBaseOthersBasePc_00003A54 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllFieldEventSecretBaseOthersBasePc_00003A54;
        break;
    case 3:
        out[0] = data_DllFieldEventSecretBaseOthersBasePc_00001EEC;
        out[1] = data_DllFieldEventSecretBaseOthersBasePc_00001EF0;
        break;
    case 4:
        out[0] = data_DllFieldEventSecretBaseOthersBasePc_00002154;
        out[1] = data_End_00002154;
        break;
    default:
        f_DllFieldEventSecretBaseOthersBasePc_00000378(Unk_RoRemovedText0);
        f_DllFieldEventSecretBaseOthersBasePc_00000378(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
