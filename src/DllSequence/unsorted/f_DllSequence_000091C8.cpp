#include "DllSequence/Unk_SeqObj.h"

void f_DllSequence_000001D8(void* dst, u32* field, u32 count);

// forwards dst and fields +0x2C, +0x30, +0x34 (count 1 each) to f_DllSequence_000001D8
//! DllSequence:0x000091C8 f_DllSequence_000091C8
void f_DllSequence_000091C8(Unk_SeqObj* self, void* dst) {
    f_DllSequence_000001D8(dst, &self->m_field2C, 1);
    f_DllSequence_000001D8(dst, &self->m_field30, 1);
    f_DllSequence_000001D8(dst, &self->m_field34, 1);
}
