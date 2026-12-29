#include "DllBattle/SmallDerived.h"

// The same translation unit emits the inline base's two verified destructor bodies.
//! DllBattle:0x000D0824 Unk_DllBattle_vtable_000E623CD2Ev
//! DllBattle:0x000D07EC Unk_DllBattle_vtable_000E623CD0Ev

//! DllBattle:0x00002FDC Unk_DllBattle_vtable_000E4E74C2Ev
Unk_DllBattle_vtable_000E4E74::Unk_DllBattle_vtable_000E4E74()
    : Unk_DllBattle_vtable_000E623C() {}

//! DllBattle:0x000025DC Unk_DllBattle_vtable_000E4DE8C2Ej
Unk_DllBattle_vtable_000E4DE8::Unk_DllBattle_vtable_000E4DE8(u32 value)
    : Unk_DllBattle_vtable_000E623C(), m_value28(value) {}

//! DllBattle:0x00033570 Unk_DllBattle_vtable_000E55D0C2Ev
Unk_DllBattle_vtable_000E55D0::Unk_DllBattle_vtable_000E55D0()
    : Unk_DllBattle_vtable_000E623C(), m_a(0), m_b(0), m_c(0), m_d(0) {}

//! DllBattle:0x00002634 Unk_DllBattle_vtable_000E4DE8D2Ev
//! DllBattle:0x000025FC Unk_DllBattle_vtable_000E4DE8D0Ev
Unk_DllBattle_vtable_000E4DE8::~Unk_DllBattle_vtable_000E4DE8() {}

//! DllBattle:0x0000302C Unk_DllBattle_vtable_000E4E74D2Ev
//! DllBattle:0x00002FF4 Unk_DllBattle_vtable_000E4E74D0Ev
Unk_DllBattle_vtable_000E4E74::~Unk_DllBattle_vtable_000E4E74() {}

//! DllBattle:0x000335D4 Unk_DllBattle_vtable_000E55D0D2Ev
//! DllBattle:0x0003359C Unk_DllBattle_vtable_000E55D0D0Ev
Unk_DllBattle_vtable_000E55D0::~Unk_DllBattle_vtable_000E55D0() {}
