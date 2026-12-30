// file: src/main/unsorted/f_DllFriendEntry_000027A8.cpp
//! DllFriendEntry:0x000027A8 f_DllFriendEntry_000027A8
#include "types.h"
struct Unk { u8 pad[0x78]; void* m_78; };
extern "C" void f_DllFriendEntry_000003D0(Unk*);
extern "C" void f_DllFriendEntry_00000488(void*);
extern "C" void f_DllFriendEntry_000027A8(Unk* self) { f_DllFriendEntry_000003D0(self); if (self->m_78) f_DllFriendEntry_00000488(self->m_78); }
