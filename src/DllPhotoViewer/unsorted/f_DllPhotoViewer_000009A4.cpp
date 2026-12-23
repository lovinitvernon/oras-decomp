#include "types.h"

// 0x16 when the byte at 0xB8 is 1, 2 or 3, else 3. All names are guesses.

struct Unk_9A4 {
    u8 pad_0[0xb8];
    u8 unk_B8;
};

//! DllPhotoViewer:0x000009A4 f_DllPhotoViewer_000009A4
u32 f_DllPhotoViewer_000009A4(const Unk_9A4* object) {
    if (object->unk_B8 == 1 || object->unk_B8 == 2 || object->unk_B8 == 3) {
        return 0x16;
    }
    return 3;
}
