#include "types.h"

// sets a pokemon's name, and whether it is a nickname. All names are guesses.

struct Unk_Object {
    u8 pad_0[0xc];
    void* unk_C;
};

struct Unk_Text {
    u32 unk_0[7];
};

extern "C" {
void* sub_001F6628(void*);
void sub_00168D9C(void*, void*);
void sub_0013A1B4(void*, u32);
u32 sub_00153318(void*);
void sub_00139E40(Unk_Text*, u32);
bool sub_003A7708(void*, Unk_Text*);
}

//! 0x003B43EC sub_003B43EC
extern "C" void sub_003B43EC(Unk_Object* object, void* source) {
    void* text = sub_001F6628(source);
    sub_00168D9C(object->unk_C, text);
    sub_0013A1B4(object->unk_C, 1);
    Unk_Text name;
    sub_00139E40(&name, sub_00153318(object->unk_C));
    if (sub_003A7708(text, &name)) {
        sub_0013A1B4(object->unk_C, 0);
    }
}
