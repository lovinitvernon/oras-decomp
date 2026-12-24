#ifndef UNK_VECTOR3_H
#define UNK_VECTOR3_H

#include "Vec3.h"

// A vector of three floats whose constructor is a function of its own: the game's linker put its one instruction
// in place of every call (docs/decisions/0015). The names are guesses.
struct Unk_Vector3 : Vec3 {
    Unk_Vector3() {}
    Unk_Vector3(f32 ax, f32 ay, f32 az);
};

#endif
