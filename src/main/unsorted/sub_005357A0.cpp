#include "Unk_BufStore.h"

// stores m_default into m_data[index]
//! 0x005357A0 sub_005357A0
void sub_005357A0(Unk_BufStore* self, u32 index) {
    self->m_data[index] = self->m_default;
}
