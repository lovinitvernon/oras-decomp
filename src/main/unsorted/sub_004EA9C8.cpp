// file: src/main/unsorted/ember2.cpp
#include "types.h"

// Field and type names are guesses.
struct V4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct Unk_Source {
    u8 pad_0[0x38];
    V4 unk_38;
};

//! 0x004EA9C8 sub_004EA9C8 set=fpreg
extern "C" void sub_004EA9C8(Unk_Source* source, V4* out) {
    *out = source->unk_38;
}
