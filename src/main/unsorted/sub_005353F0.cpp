#include "Unk_OwnedBuffer.h"

void sub_00160F18(void* buffer);

// gives the buffer back with sub_00160F18, when there is one, and forgets it
//! 0x005353F0 sub_005353F0
void sub_005353F0(Unk_OwnedBuffer* p) {
    if (p->m_buffer) {
        sub_00160F18(p->m_buffer);
        p->m_buffer = 0;
    }
}
