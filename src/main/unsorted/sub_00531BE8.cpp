#include "Unk_PoolEntry20.h"

// copies the holder's template entry into m_array[index]
//! 0x00531BE8 copyTemplate
void Unk_PoolArray20::copyTemplate(u32 index) {
    m_array[index] = m_template;
}
