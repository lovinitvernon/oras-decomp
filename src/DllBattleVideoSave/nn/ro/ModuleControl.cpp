#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllBattleVideoSave_00000458(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllBattleVideoSave_00004DDC;
extern const char data_DllBattleVideoSave_00002050[];
extern const char data_DllBattleVideoSave_00002054[];
extern const char data_DllBattleVideoSave_00003364[];
extern const char data_End_00003364[];
}

//! DllBattleVideoSave:0x00001FA4 f_DllBattleVideoSave_00001FA4
extern "C" u32 f_DllBattleVideoSave_00001FA4(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllBattleVideoSave_00004DDC = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllBattleVideoSave_00004DDC;
        break;
    case 3:
        out[0] = data_DllBattleVideoSave_00002050;
        out[1] = data_DllBattleVideoSave_00002054;
        break;
    case 4:
        out[0] = data_DllBattleVideoSave_00003364;
        out[1] = data_End_00003364;
        break;
    default:
        f_DllBattleVideoSave_00000458(Unk_RoRemovedText0);
        f_DllBattleVideoSave_00000458(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
