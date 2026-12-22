#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllHeading_0000137C(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllHeading_00018074;
extern const char data_DllHeading_0000A554[];
extern const char data_DllHeading_0000A558[];
extern const char data_DllHeading_00015324[];
extern const char data_End_00015324[];
}

//! DllHeading:0x0000A4A4 f_DllHeading_0000A4A4
extern "C" u32 f_DllHeading_0000A4A4(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllHeading_00018074 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllHeading_00018074;
        break;
    case 3:
        out[0] = data_DllHeading_0000A554;
        out[1] = data_DllHeading_0000A558;
        break;
    case 4:
        out[0] = data_DllHeading_00015324;
        out[1] = data_End_00015324;
        break;
    default:
        f_DllHeading_0000137C(Unk_RoRemovedText0);
        f_DllHeading_0000137C(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
