#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, and the empty function they went to with them: inlined/RoReport.cpp.

extern "C" {
void Unk_RoReport(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllContestCommon_000021A4;
extern const char data_DllContestCommon_000004E8[];
extern const char data_End_000004E8[];
extern const char data_DllContestCommon_00001018[];
extern const char data_End_00001018[];
}

//! DllContestCommon:0x0000043C f_DllContestCommon_0000043C
extern "C" u32 f_DllContestCommon_0000043C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllContestCommon_000021A4 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllContestCommon_000021A4;
        break;
    case 3:
        out[0] = data_DllContestCommon_000004E8;
        out[1] = data_End_000004E8;
        break;
    case 4:
        out[0] = data_DllContestCommon_00001018;
        out[1] = data_End_00001018;
        break;
    default:
        Unk_RoReport(Unk_RoRemovedText0);
        Unk_RoReport(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
