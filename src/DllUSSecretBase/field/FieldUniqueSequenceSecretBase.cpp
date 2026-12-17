// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllUSSecretBase_00000278 { ~t_DllUSSecretBase_00000278(); };  // a member type known by its destructor
struct t_DllUSSecretBase_00000818 { ~t_DllUSSecretBase_00000818(); };  // a member type known by its destructor

namespace field {
class FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequence() {}
};
}

namespace field {
class FieldUniqueSequenceSecretBase : public ::field::FieldUniqueSequence {
public:
    u8 pad_4[32];
    t_DllUSSecretBase_00000278 m_24;  // a guess: its type from the destructor
    u8 pad_25[51];
    t_DllUSSecretBase_00000818 m_58;  // a guess: its type from the destructor
    virtual ~FieldUniqueSequenceSecretBase();
};
//! DllUSSecretBase:0x0000E3A8 _ZN5field29FieldUniqueSequenceSecretBaseD1Ev
//! DllUSSecretBase:0x0000E380 _ZN5field29FieldUniqueSequenceSecretBaseD0Ev
FieldUniqueSequenceSecretBase::~FieldUniqueSequenceSecretBase() {
}
}
