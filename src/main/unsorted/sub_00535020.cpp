#include "Unk_BufStore.h"

// stores m_default into m_data[index]
//! 0x00535020 sub_00535020
void sub_00535020(Unk_BufStore* self, u32 index) {
    self->m_data[index] = self->m_default;
}
