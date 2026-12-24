#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, and the empty function they went to with them: inlined/RoReport.cpp.

extern "C" {
void Unk_RoReport(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllTestIchiraku_00001114;
extern const char data_DllTestIchiraku_00000258[];
extern const char data_DllTestIchiraku_0000025C[];
extern const char data_DllTestIchiraku_00001000[];
extern const char data_End_00001000[];
}

//! DllTestIchiraku:0x000001AC f_DllTestIchiraku_000001AC
extern "C" u32 f_DllTestIchiraku_000001AC(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllTestIchiraku_00001114 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllTestIchiraku_00001114;
        break;
    case 3:
        out[0] = data_DllTestIchiraku_00000258;
        out[1] = data_DllTestIchiraku_0000025C;
        break;
    case 4:
        out[0] = data_DllTestIchiraku_00001000;
        out[1] = data_End_00001000;
        break;
    default:
        Unk_RoReport(Unk_RoRemovedText0);
        Unk_RoReport(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
