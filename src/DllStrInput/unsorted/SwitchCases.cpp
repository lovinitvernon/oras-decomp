#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllStrInput_00000188(u32, u32, u32);
void f_DllStrInput_00000218(void*, u32, u32, u32, u32);
}

struct Unk_KeyPanel {
    u8 pad_0[0x4];
    void* unk_4;
};

//! DllStrInput:0x00003254 f_DllStrInput_00003254
extern "C" void f_DllStrInput_00003254(Unk_KeyPanel* object, u32 key, u32 value) {
    switch (key) {
    case 0:
        f_DllStrInput_00000218(object->unk_4, 0, 0x330, 0xE, value);
        break;
    case 1:
        f_DllStrInput_00000218(object->unk_4, 0, 0x330, 0xF, value);
        break;
    case 2:
        f_DllStrInput_00000218(object->unk_4, 0, 0x330, 0x10, value);
        break;
    case 3:
        f_DllStrInput_00000218(object->unk_4, 0, 0x330, 0x12, value);
        break;
    case 4:
        f_DllStrInput_00000218(object->unk_4, 0, 0x330, 0x11, value);
        break;
    case 5:
        f_DllStrInput_00000218(object->unk_4, 0, 0x330, 0x13, value);
        break;
    default:
        f_DllStrInput_00000188(0, 0, 0);
        break;
    }
}
