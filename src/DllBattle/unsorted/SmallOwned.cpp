#include "DllBattle/SmallOwned.h"

//! DllBattle:0x00013BC4 Unk_DllBattle_vtable_000E518CD2Ev
Unk_DllBattle_vtable_000E518C::~Unk_DllBattle_vtable_000E518C() {
    delete m_child;
    f_DllBattle_000001B8(m_buffer);
}

//! DllBattle:0x0002DEB8 Unk_DllBattle_vtable_000E5474D2Ev
Unk_DllBattle_vtable_000E5474::~Unk_DllBattle_vtable_000E5474() {
    if (m_heap) f_DllBattle_00000B58(m_allocation, m_heap);
    delete m_b;
    delete m_a;
}
