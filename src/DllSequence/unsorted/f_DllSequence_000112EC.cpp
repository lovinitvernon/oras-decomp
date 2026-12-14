#include "DllSequence/Unk_SeqObj.h"

void f_DllSequence_000001D8(void* dst, u32* field, u32 count);

// forwards dst, &self->m_field2C and &self->m_field30 (count 1 each) to f_DllSequence_000001D8
//! DllSequence:0x000112EC f_DllSequence_000112EC
void f_DllSequence_000112EC(Unk_SeqObj* self, void* dst) {
    f_DllSequence_000001D8(dst, &self->m_field2C, 1);
    f_DllSequence_000001D8(dst, &self->m_field30, 1);
}
