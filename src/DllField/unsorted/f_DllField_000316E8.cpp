// file: src/main/unsorted/DllField_000316E8_D0.cpp
#include "types.h"
//! DllField:0x000316E8 _ZN5field26EventFieldSkillAnawohoruInD0Ev set=fpreg
class t_DllField_00000588 {
public:
    virtual ~t_DllField_00000588();
    u8 pad_4[0x44];
};
class t_00395FB8 {
public:
    virtual ~t_00395FB8();
    u8 pad_4[0x20];
};
namespace field {
class EventFieldSkillAnawohoruIn : public t_DllField_00000588 {
public:
    virtual ~EventFieldSkillAnawohoruIn();
    t_00395FB8 m_48[2];
};
EventFieldSkillAnawohoruIn::~EventFieldSkillAnawohoruIn() {}
}
