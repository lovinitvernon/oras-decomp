#include "types.h"

struct Unk_SeqCmd_00008DB0 { u8 pad_00[0x58]; void* ptr; u32 data; };
extern void f_DllSequence_00000430(void* obj, void* data);

//! DllSequence:0x00008DB0 f_DllSequence_00008DB0
void f_DllSequence_00008DB0(Unk_SeqCmd_00008DB0* self) {
    f_DllSequence_00000430(self->ptr, &self->data);
}
