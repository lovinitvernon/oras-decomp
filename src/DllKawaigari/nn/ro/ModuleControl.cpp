#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllKawaigari_00037B74(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0_DllKawaigari[];
extern const char Unk_RoRemovedText1_DllKawaigari[];
extern void* data_DllKawaigari_0010CDF8;
extern const char data_DllKawaigari_00043FDC[];
extern const char data_DllKawaigari_00043FE0[];
extern const char data_DllKawaigari_000E25A0[];
extern const char data_End_000E25A0[];
}

//! DllKawaigari:0x00043F28 f_DllKawaigari_00043F28
extern "C" u32 f_DllKawaigari_00043F28(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllKawaigari_0010CDF8 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllKawaigari_0010CDF8;
        break;
    case 3:
        out[0] = data_DllKawaigari_00043FDC;
        out[1] = data_DllKawaigari_00043FE0;
        break;
    case 4:
        out[0] = data_DllKawaigari_000E25A0;
        out[1] = data_End_000E25A0;
        break;
    default:
        f_DllKawaigari_00037B74(Unk_RoRemovedText0_DllKawaigari);
        f_DllKawaigari_00037B74(Unk_RoRemovedText1_DllKawaigari);
        return 0xD8E12C21;
    }
    return 0;
}
