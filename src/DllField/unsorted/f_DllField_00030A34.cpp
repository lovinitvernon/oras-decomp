// file: src/main/unsorted/DllField_00030A34.cpp
#include "types.h"

// The deleting destructor of field::EventFieldSkillKabekudaki: the code is the twin of
// EventFieldSkillIwakudaki's (src/DllField/field/EventFieldSkillIwakudaki/f_DllField_000303D0.cpp).

class t_DllField_00000588 {
public:
    virtual ~t_DllField_00000588();
    u8 pad_4[0x40];
};

class t_00395FB8 {
public:
    virtual ~t_00395FB8();
    u8 pad_4[0x20];
};

namespace field {
class EventFieldSkillKabekudaki : public t_DllField_00000588 {
public:
    virtual ~EventFieldSkillKabekudaki();
    t_00395FB8 m_44[3];
};

//! DllField:0x00030A34 _ZN5field25EventFieldSkillKabekudakiD0Ev set=fpreg
EventFieldSkillKabekudaki::~EventFieldSkillKabekudaki() {}
}
