#include "Unk_BufStore.h"

// stores m_default into m_data[index]
//! 0x00535FB0 sub_00535FB0
void sub_00535FB0(Unk_BufStore* self, u32 index) {
    self->m_data[index] = self->m_default;
}
