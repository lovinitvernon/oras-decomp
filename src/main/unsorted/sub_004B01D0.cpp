#include "types.h"

// Makes an object that belongs to this one. All names are guesses.

void* sub_0018490C(u32 size);
void* sub_0017EEF4(void* self, void* owner);

//! 0x004B01D0 sub_004B01D0
void* sub_004B01D0(void* self) {
    void* object = sub_0018490C(0x68);
    if (object != 0) {
        object = sub_0017EEF4(object, self);
    }
    return object;
}
