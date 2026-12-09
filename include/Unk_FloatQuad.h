#ifndef UNK_FLOATQUAD_H
#define UNK_FLOATQUAD_H

#include "types.h"

// Four floats, built by a constructor that takes each. 55 modules each have one such global
// built as (0.7, 0.7, 1, 1) by its file's static initializer: a header's global, one copy per
// module. Names guessed.
struct Unk_FloatQuad {
    f32 m_x;
    f32 m_y;
    f32 m_z;
    f32 m_w;
    Unk_FloatQuad(f32 x, f32 y, f32 z, f32 w) : m_x(x), m_y(y), m_z(z), m_w(w) {}
};

#endif
