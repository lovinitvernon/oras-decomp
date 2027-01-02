// file: src/main/unsorted/cand1.cpp
#include "types.h"
//! 0x004E62DC sub_004E62DC
struct Unk_Elem { u32 word0; u32 word1; };
struct Unk { u8 pad[0x18]; Unk_Elem *m_beg; Unk_Elem *m_end; }; // field names guessed
extern "C" s32 sub_004E62DC(const Unk *self) { return (s32)(self->m_end - self->m_beg); }
