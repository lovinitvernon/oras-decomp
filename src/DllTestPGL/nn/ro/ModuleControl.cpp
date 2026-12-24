#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, and the empty function they went to with them: inlined/RoReport.cpp.

extern "C" {
void Unk_RoReport(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllTestPGL_0000114C;
extern const char data_DllTestPGL_000002E8[];
extern const char data_DllTestPGL_000002EC[];
extern const char data_DllTestPGL_00001000[];
extern const char data_End_00001000[];
}

//! DllTestPGL:0x0000023C f_DllTestPGL_0000023C
extern "C" u32 f_DllTestPGL_0000023C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllTestPGL_0000114C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllTestPGL_0000114C;
        break;
    case 3:
        out[0] = data_DllTestPGL_000002E8;
        out[1] = data_DllTestPGL_000002EC;
        break;
    case 4:
        out[0] = data_DllTestPGL_00001000;
        out[1] = data_End_00001000;
        break;
    default:
        Unk_RoReport(Unk_RoRemovedText0);
        Unk_RoReport(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
