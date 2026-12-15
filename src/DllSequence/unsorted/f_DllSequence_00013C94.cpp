#include "types.h"

struct Unk_SeqSub0C { u8 pad_00[0x80]; u32 val_80; };
struct Unk_SeqObj { u8 pad_00[0x0C]; Unk_SeqSub0C* sub_0C; };

//! DllSequence:0x00013C94 f_DllSequence_00013C94
void f_DllSequence_00013C94(Unk_SeqObj* self, u32 val) {
    self->sub_0C->val_80 = val;
}
