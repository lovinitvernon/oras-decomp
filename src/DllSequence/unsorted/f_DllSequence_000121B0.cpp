#include "types.h"

struct Unk_SeqCmd_000121B0 { u8 pad_00[0x54]; void* ptr; u32 data; };
extern void f_DllSequence_00000430(void* obj, void* data);

//! DllSequence:0x000121B0 f_DllSequence_000121B0
void f_DllSequence_000121B0(Unk_SeqCmd_000121B0* self) {
    f_DllSequence_00000430(self->ptr, &self->data);
}
