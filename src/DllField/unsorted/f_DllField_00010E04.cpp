#include "DllField/Unk_FieldCleanup24.h"

void f_DllField_00000558(void* obj);

// releases m_obj24 (slot 4), clears it, calls f_DllField_00000558(m_obj20), and returns 1
//! DllField:0x00010E04 f_DllField_00010E04
int f_DllField_00010E04(Unk_FieldCleanup24* self) {
    if (self->m_obj24) {
        self->m_obj24->Release();
        self->m_obj24 = 0;
    }
    f_DllField_00000558(self->m_obj20);
    return 1;
}
