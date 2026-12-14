#include "Unk_BufStore.h"

// stores m_default into m_data[index]
//! 0x00534EE0 sub_00534EE0
void sub_00534EE0(Unk_BufStore* self, u32 index) {
    self->m_data[index] = self->m_default;
}
