#ifndef UNK_FLOATGLOBALS_H
#define UNK_FLOATGLOBALS_H

#include "Unk_FloatQuad.h"

// the vector types of the globals many files build together with an Unk_FloatQuad. which
// header of the game they come from is not known; all names are guesses

struct Unk_SetVec3 {
    f32 x, y, z;

    Unk_SetVec3(f32 px, f32 py, f32 pz) { Set(px, py, pz); }

    void Set(f32 px, f32 py, f32 pz) {
        x = px;
        y = py;
        z = pz;
    }
};

struct Unk_AngleBase {
    f32 x, y, z;

    Unk_AngleBase(f32 px, f32 py, f32 pz) : x(px), y(py), z(pz) {}
};

struct Unk_Angle : Unk_AngleBase {
    Unk_Angle(f32 px, f32 py, f32 pz) : Unk_AngleBase(px, py, pz) {}
};

#endif
