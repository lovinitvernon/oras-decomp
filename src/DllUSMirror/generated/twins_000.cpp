// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

struct Unk_SeqSub0C { u8 pad_00[0x0]; u32 val_80; };
struct Unk_SeqObj { u8 pad_00[0x0C]; Unk_SeqSub0C* sub_0C; };

//! DllUSMirror:0x000001F8 f_DllUSMirror_000001F8
void f_DllUSMirror_000001F8(Unk_SeqObj* self, u32 val) {
    self->sub_0C->val_80 = val;
}

