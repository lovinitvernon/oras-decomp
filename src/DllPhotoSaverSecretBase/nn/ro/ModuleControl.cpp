#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPhotoSaverSecretBase_00000960(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPhotoSaverSecretBase_0000558C;
extern const char data_DllPhotoSaverSecretBase_00002470[];
extern const char data_DllPhotoSaverSecretBase_00002474[];
extern const char data_DllPhotoSaverSecretBase_00003500[];
extern const char data_End_00003500[];
}

//! DllPhotoSaverSecretBase:0x000023C4 f_DllPhotoSaverSecretBase_000023C4
extern "C" u32 f_DllPhotoSaverSecretBase_000023C4(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPhotoSaverSecretBase_0000558C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPhotoSaverSecretBase_0000558C;
        break;
    case 3:
        out[0] = data_DllPhotoSaverSecretBase_00002470;
        out[1] = data_DllPhotoSaverSecretBase_00002474;
        break;
    case 4:
        out[0] = data_DllPhotoSaverSecretBase_00003500;
        out[1] = data_End_00003500;
        break;
    default:
        f_DllPhotoSaverSecretBase_00000960(Unk_RoRemovedText0);
        f_DllPhotoSaverSecretBase_00000960(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
