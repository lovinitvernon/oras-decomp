// file: src/main/unsorted/f_0000038C.cpp
#include "types.h"

void f_DllContestCommon_000001B0(void*);

class t_DllContestCommon_0000038C {
public:
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
    u32 m_14;
    u32 m_18[6];
};

//! DllContestCommon:0x0000038C f_DllContestCommon_0000038C
extern "C" t_DllContestCommon_0000038C* f_DllContestCommon_0000038C(t_DllContestCommon_0000038C* self, u32 a1)
{
    self->m_4 = 0;
    self->m_0 = a1;
    self->m_8 = 0;
    self->m_18[0] = 0;
    self->m_18[1] = 0;
    self->m_18[2] = 0;
    self->m_18[3] = 0;
    self->m_18[4] = 0;
    self->m_18[5] = 0;
    self->m_C = 0;
    self->m_10 = 0;
    self->m_14 = 0;
    f_DllContestCommon_000001B0(self);
    return self;
}
