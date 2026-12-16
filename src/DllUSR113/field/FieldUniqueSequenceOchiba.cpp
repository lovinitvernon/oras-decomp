// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllUSR113_00000278 { ~t_DllUSR113_00000278(); };  // a member type known by its destructor

namespace field {
class FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequence() {}
};
}

namespace field {
class FieldUniqueSequenceOchiba : public ::field::FieldUniqueSequence {
public:
    u8 pad_4[20];
    t_DllUSR113_00000278 m_18;  // a guess: its type from the destructor
    virtual ~FieldUniqueSequenceOchiba();
};
//! DllUSR113:0x000013B0 _ZN5field25FieldUniqueSequenceOchibaD1Ev
FieldUniqueSequenceOchiba::~FieldUniqueSequenceOchiba() {
}
}
