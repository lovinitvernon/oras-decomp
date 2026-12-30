// file: src/main/unsorted/sub_00461550.cpp
//! 0x00461550 sub_00461550
#include "types.h"
struct Pair { u32 a; u32 b; };
struct Unk { u8 pad[0x28]; u32 m_28; u32 m_2C; u32 m_30; };
extern "C" void sub_00124D7C(u32, u32, u32);
extern "C" void sub_0014E3E4(Unk*);
extern "C" void sub_00461550(Unk* self) { sub_00124D7C(self->m_28, self->m_30, self->m_2C); sub_0014E3E4(self); }
