// file: src/main/unsorted/DllField_00031720_D1.cpp
#include "types.h"
//! DllField:0x00031720 _ZN5field26EventFieldSkillAnawohoruInD1Ev set=fpreg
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
