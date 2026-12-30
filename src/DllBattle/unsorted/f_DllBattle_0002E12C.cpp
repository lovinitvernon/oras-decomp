// file: src/main/unsorted/f_DllBattle_0002E12C.cpp
#include "types.h"
#include "DllBattle/Unk_DllBattle_000648E8.h"

struct Unk_0002E12C {
    u8 unk_0[0x4];
    Unk_DllBattle_000648E8_Arg *m_arg;
    u8 unk_8[0x8];
    Unk_DllBattle_000648E8 m_part;
    void f_DllBattle_0002E12C();
};

//! DllBattle:0x0002E12C _ZN12Unk_0002E12C20f_DllBattle_0002E12CEv
void Unk_0002E12C::f_DllBattle_0002E12C() {
    m_part.f_DllBattle_000648E8(m_arg);
}
