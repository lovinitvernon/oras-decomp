#include "DllField/Unk_FieldCleanup3.h"

void f_DllField_00000530(void* buf);

// frees m_buf34 via f_DllField_00000530 and deletes m_obj30 and m_obj2C
//! DllField:0x000335CC f_DllField_000335CC
void f_DllField_000335CC(Unk_FieldCleanup3* self) {
    if (self->m_buf34) {
        f_DllField_00000530(self->m_buf34);
        self->m_buf34 = 0;
    }
    if (self->m_obj30) {
        delete self->m_obj30;
        self->m_obj30 = 0;
    }
    if (self->m_obj2C) {
        delete self->m_obj2C;
        self->m_obj2C = 0;
    }
}
