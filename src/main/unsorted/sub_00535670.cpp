#include "Unk_OwnedBuffer.h"

void sub_00160F18(void* buffer);

// gives the buffer back with sub_00160F18, when there is one, and forgets it
//! 0x00535670 sub_00535670
void sub_00535670(Unk_OwnedBuffer* p) {
    if (p->m_buffer) {
        sub_00160F18(p->m_buffer);
        p->m_buffer = 0;
    }
}
