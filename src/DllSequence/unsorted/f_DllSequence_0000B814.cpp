#include "DllSequence/Unk_SeqObj.h"

void f_DllSequence_000001A8(void* dst, u32* field, u32 count);

// forwards dst, &self->m_field2C and &self->m_field30 (count 1 each) to f_DllSequence_000001A8
//! DllSequence:0x0000B814 f_DllSequence_0000B814
void f_DllSequence_0000B814(Unk_SeqObj* self, void* dst) {
    f_DllSequence_000001A8(dst, &self->m_field2C, 1);
    f_DllSequence_000001A8(dst, &self->m_field30, 1);
}
