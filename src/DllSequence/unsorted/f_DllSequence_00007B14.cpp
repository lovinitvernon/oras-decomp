#include "DllSequence/Unk_SeqObj.h"

void f_DllSequence_000001D8(void* dst, u32* field, u32 count);

// forwards dst, &self->m_field2C, and 1 to f_DllSequence_000001D8
//! DllSequence:0x00007B14 f_DllSequence_00007B14
void f_DllSequence_00007B14(Unk_SeqObj* self, void* dst) {
    f_DllSequence_000001D8(dst, &self->m_field2C, 1);
}
