#include "Unk_PoolEntry20.h"

extern u32 data_00612584;
extern void sub_00160F18(void*);

// destroys every element of m_array and frees the buffer
//! 0x00532F48 sub_00532F48
void sub_00532F48(Unk_PoolArray20* self) {
    if (self->m_array) {
        for (u32 i = 0; i < data_00612584; i++) {
            Unk_PoolEntry20* p = self->m_array;
            p[i].~Unk_PoolEntry20();
        }
        sub_00160F18(self->m_array);
        self->m_array = 0;
    }
}
