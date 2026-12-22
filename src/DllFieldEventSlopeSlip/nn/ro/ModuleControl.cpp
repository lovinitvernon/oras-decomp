#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllFieldEventSlopeSlip_00000320(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllFieldEventSlopeSlip_000024D8;
extern const char data_DllFieldEventSlopeSlip_00000B84[];
extern const char data_DllFieldEventSlopeSlip_00000B88[];
extern const char data_DllFieldEventSlopeSlip_000010E8[];
extern const char data_End_000010E8[];
}

//! DllFieldEventSlopeSlip:0x00000AD8 f_DllFieldEventSlopeSlip_00000AD8
extern "C" u32 f_DllFieldEventSlopeSlip_00000AD8(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllFieldEventSlopeSlip_000024D8 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllFieldEventSlopeSlip_000024D8;
        break;
    case 3:
        out[0] = data_DllFieldEventSlopeSlip_00000B84;
        out[1] = data_DllFieldEventSlopeSlip_00000B88;
        break;
    case 4:
        out[0] = data_DllFieldEventSlopeSlip_000010E8;
        out[1] = data_End_000010E8;
        break;
    default:
        f_DllFieldEventSlopeSlip_00000320(Unk_RoRemovedText0);
        f_DllFieldEventSlopeSlip_00000320(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
