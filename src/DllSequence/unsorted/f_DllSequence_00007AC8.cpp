#include "DllSequence/Unk_SeqObj.h"

void f_DllSequence_000001A8(void* dst, u32* field, u32 count);

// forwards dst, &self->m_field2C, and 1 to f_DllSequence_000001A8
//! DllSequence:0x00007AC8 f_DllSequence_00007AC8
void f_DllSequence_00007AC8(Unk_SeqObj* self, void* dst) {
    f_DllSequence_000001A8(dst, &self->m_field2C, 1);
}
