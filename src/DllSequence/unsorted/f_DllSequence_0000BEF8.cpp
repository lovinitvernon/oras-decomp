#include "DllSequence/Unk_SeqObj.h"

void f_DllSequence_000001A0(void* dst, u32* field, u32 count);

// forwards dst, &self->m_field2C, and 1 to f_DllSequence_000001A0
//! DllSequence:0x0000BEF8 f_DllSequence_0000BEF8
void f_DllSequence_0000BEF8(Unk_SeqObj* self, void* dst) {
    f_DllSequence_000001A0(dst, &self->m_field2C, 1);
}
