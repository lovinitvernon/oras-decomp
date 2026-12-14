#include "DllField/Unk_FieldCleanup24.h"

void f_DllPssFavorite_00000408(void* obj);

// releases m_obj24 (slot 4), clears it, calls f_DllPssFavorite_00000408(m_obj20), and returns 1
//! DllPssFavorite:0x00001EA8 f_DllPssFavorite_00001EA8
int f_DllPssFavorite_00001EA8(Unk_FieldCleanup24* self) {
    if (self->m_obj24) {
        self->m_obj24->Release();
        self->m_obj24 = 0;
    }
    f_DllPssFavorite_00000408(self->m_obj20);
    return 1;
}
