// file: src/main/unsorted/0x0046033C.cpp
//! 0x0046033C sub_0046033C
#include "types.h"
struct Unk { u8 pad[0x304]; u8 m_304; };
extern "C" void sub_00160294(void*);
extern "C" void sub_0016035C(void*);
extern "C" u32 sub_0046033C(Unk* self) { void* p = &self->m_304; sub_00160294(p); sub_0016035C(p); return 0x2F8; }
