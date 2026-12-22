#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllBox_000001F8(u32, u32, u32);
}

struct Unk_BoxPanes {
    u8 pad_0[0x3f0];
    void* unk_3F0;
    void* unk_3F4;
    void* unk_3F8;
    void* unk_3FC;
    void* unk_400;
};

//! DllBox:0x00012938 f_DllBox_00012938
extern "C" void* f_DllBox_00012938(Unk_BoxPanes* object, u32 index) {
    switch (index) {
    case 0:
        return object->unk_3F0;
    case 1:
        return object->unk_3F4;
    case 2:
        return object->unk_3F8;
    case 3:
        return object->unk_3FC;
    case 4:
        return object->unk_400;
    }
    f_DllBox_000001F8(0, 0, 0);
    return object->unk_3F0;
}
