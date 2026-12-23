#include "types.h"

// changes the number of an object, and hands the new one on. All names are guesses.

struct Unk_Object {
    u32 unk_0;
    u16 id;
    void* unk_8;
};

extern "C" {
extern void* data_0062B39C;
void sub_00128E4C(void*, u32, void*);
}

//! 0x00175DAC sub_00175DAC
extern "C" void sub_00175DAC(Unk_Object* object, u32 id) {
    if (object->id != id) {
        sub_00128E4C(data_0062B39C, id, object->unk_8);
        object->id = id;
    }
}
