#include "types.h"

// names a pokemon with the text of an object. All names are guesses.

struct Unk_Object {
    u8 pad_0[0xc];
    void* unk_C;
};

extern "C" {
void* sub_001F6628(void*);
void sub_003B2ADC(void*, void*);
}

//! 0x003B2AB8 sub_003B2AB8
extern "C" void sub_003B2AB8(Unk_Object* object, void* source) {
    sub_003B2ADC(object->unk_C, sub_001F6628(source));
}
