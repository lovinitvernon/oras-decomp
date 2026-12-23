#include "types.h"

// With an object at 0xB8, passes what one call says of it on with the argument. All names are guesses.

struct Unk_DA5AC {
    u8 pad_0[0xb8];
    void* unk_B8;
};

u32 f_DllField_00005A78(void*);
void f_DllField_00005A80(void*, u32);

//! DllField:0x000DA5AC f_DllField_000DA5AC
void f_DllField_000DA5AC(const Unk_DA5AC* object, void* target) {
    if (object->unk_B8 != 0) {
        f_DllField_00005A80(target, f_DllField_00005A78(object->unk_B8));
    }
}
