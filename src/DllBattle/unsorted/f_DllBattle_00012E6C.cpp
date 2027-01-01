// file: src/main/unsorted/sub_DllBattle_00012E6C.cpp
//! DllBattle:0x00012E6C _ZN22Unk_DllBattle_00012E6CC1Ev
#include "types.h"
class t_DllBattle_00002168 {
public:
    t_DllBattle_00002168();
    u32 m_0;
    u32 m_4;
    u16 m_8[4];
    u32 m_10;
};
class Unk_DllBattle_00012E6C {
public:
    Unk_DllBattle_00012E6C();
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u8 pad_C[0x20];
    t_DllBattle_00002168 m_2C[6];
    u32 m_A4;
    u32 m_A8;
    s32 m_AC;
};
Unk_DllBattle_00012E6C::Unk_DllBattle_00012E6C() : m_4(0xFFFF), m_8(0) {
    m_AC = -1;
}
