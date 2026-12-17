// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllUSGymWater_00000410 { ~t_DllUSGymWater_00000410(); };  // a member type known by its destructor

namespace field {
class FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequence() {}
};
}

namespace field {
class FieldUniqueSequenceGymWater : public ::field::FieldUniqueSequence {
public:
    u8 pad_4[72];
    t_DllUSGymWater_00000410 m_4C;  // a guess: its type from the destructor
    virtual ~FieldUniqueSequenceGymWater();
};
//! DllUSGymWater:0x000025E4 _ZN5field27FieldUniqueSequenceGymWaterD0Ev
FieldUniqueSequenceGymWater::~FieldUniqueSequenceGymWater() {
}
}
