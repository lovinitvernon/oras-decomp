#include "types.h"

struct Unk_SeqCmd_0000A044 { u8 pad_00[0x54]; void* ptr; u32 data; };
extern void f_DllSequence_00000430(void* obj, void* data);

//! DllSequence:0x0000A044 f_DllSequence_0000A044
void f_DllSequence_0000A044(Unk_SeqCmd_0000A044* self) {
    f_DllSequence_00000430(self->ptr, &self->data);
}
