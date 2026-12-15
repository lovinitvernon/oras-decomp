#include "types.h"

struct Unk_SeqCmd_0000EC28 { u8 pad_00[0x64]; void* ptr; u32 data; };
extern void f_DllSequence_00000430(void* obj, void* data);

//! DllSequence:0x0000EC28 f_DllSequence_0000EC28
void f_DllSequence_0000EC28(Unk_SeqCmd_0000EC28* self) {
    f_DllSequence_00000430(self->ptr, &self->data);
}
