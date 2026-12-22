#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPhotoViewer_00000AE4(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPhotoViewer_00003BEC;
extern const char data_DllPhotoViewer_00001684[];
extern const char data_DllPhotoViewer_00001688[];
extern const char data_DllPhotoViewer_000023A4[];
extern const char data_End_000023A4[];
}

//! DllPhotoViewer:0x000015D8 f_DllPhotoViewer_000015D8
extern "C" u32 f_DllPhotoViewer_000015D8(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPhotoViewer_00003BEC = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPhotoViewer_00003BEC;
        break;
    case 3:
        out[0] = data_DllPhotoViewer_00001684;
        out[1] = data_DllPhotoViewer_00001688;
        break;
    case 4:
        out[0] = data_DllPhotoViewer_000023A4;
        out[1] = data_End_000023A4;
        break;
    default:
        f_DllPhotoViewer_00000AE4(Unk_RoRemovedText0);
        f_DllPhotoViewer_00000AE4(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
