#include "types.h"

// Makes an object that belongs to this one. All names are guesses.

void* sub_0018490C(u32 size);
void* sub_00179644(void* self, void* owner);

//! 0x004B0A10 sub_004B0A10
void* sub_004B0A10(void* self) {
    void* object = sub_0018490C(0x60);
    if (object != 0) {
        object = sub_00179644(object, self);
    }
    return object;
}
