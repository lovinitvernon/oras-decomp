// file: src/main/unsorted/_ZN5field24EventFieldSkillIwakudakiD1Ev__DllField_0x00030408.cpp
#include "types.h"
//! DllField:0x00030408 _ZN5field24EventFieldSkillIwakudakiD1Ev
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
class EventFieldSkillIwakudaki : public t_DllField_00000588 {
public:
    virtual ~EventFieldSkillIwakudaki();
    t_00395FB8 m_44[3];
};
EventFieldSkillIwakudaki::~EventFieldSkillIwakudaki() {}
}
