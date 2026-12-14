#include "Unk_BufStore.h"

// stores m_default into m_data[index]
//! 0x00535160 sub_00535160
void sub_00535160(Unk_BufStore* self, u32 index) {
    self->m_data[index] = self->m_default;
}
