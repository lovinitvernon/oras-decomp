#include "types.h"

// moves an index on by a step, and round again at the end. All names are guesses.

struct Unk_Object {
    u32 unk_0;
    u32 count;
};

//! 0x001FAF74 sub_001FAF74
extern "C" u32 sub_001FAF74(const Unk_Object* object, u32 index, u32 step) {
    return (index + step) % object->count;
}
