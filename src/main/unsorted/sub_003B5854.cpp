#include "types.h"

// takes an amount off a value of a pokemon, down to 0. All names are guesses.

struct Unk_Object {
    u8 pad_0[0xc];
    void* unk_C;
};

extern "C" {
u32 sub_004D2460(void*);
void sub_003B3B38(void*, u8);
}

//! 0x003B5854 sub_003B5854
extern "C" void sub_003B5854(Unk_Object* object, u32 amount) {
    u32 value = sub_004D2460(object->unk_C);
    value = value < amount ? 0 : value - amount;
    if (value < 0xFF) {
        sub_003B3B38(object->unk_C, value);
    } else {
        sub_003B3B38(object->unk_C, 0xFF);
    }
}
