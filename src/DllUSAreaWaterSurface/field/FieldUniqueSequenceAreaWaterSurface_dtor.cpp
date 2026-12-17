// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllUSAreaWaterSurface_00000240 { ~t_DllUSAreaWaterSurface_00000240(); };  // a member type known by its destructor

namespace field {
class FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequence() {}
};
}

namespace field {
class FieldUniqueSequenceAreaWaterSurface : public ::field::FieldUniqueSequence {
public:
    u8 pad_4[20];
    t_DllUSAreaWaterSurface_00000240 m_18;  // a guess: its type from the destructor
    virtual ~FieldUniqueSequenceAreaWaterSurface();
};
//! DllUSAreaWaterSurface:0x00000AB4 _ZN5field35FieldUniqueSequenceAreaWaterSurfaceD0Ev
FieldUniqueSequenceAreaWaterSurface::~FieldUniqueSequenceAreaWaterSurface() {
}
}
