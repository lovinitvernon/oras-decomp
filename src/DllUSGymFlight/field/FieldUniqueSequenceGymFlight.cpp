// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllUSGymFlight_00000320 { ~t_DllUSGymFlight_00000320(); };  // a member type known by its destructor

namespace field {
class FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequence() {}
};
}

namespace field {
class FieldUniqueSequenceGymFlight : public ::field::FieldUniqueSequence {
public:
    u8 pad_4[52];
    t_DllUSGymFlight_00000320 m_38;  // a guess: its type from the destructor
    virtual ~FieldUniqueSequenceGymFlight();
};
//! DllUSGymFlight:0x000023A8 _ZN5field28FieldUniqueSequenceGymFlightD1Ev
FieldUniqueSequenceGymFlight::~FieldUniqueSequenceGymFlight() {
}
}
