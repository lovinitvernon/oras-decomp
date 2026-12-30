// file: src/main/unsorted/f_DllWazaOboe_000022AC.cpp
//! DllWazaOboe:0x000022AC f_DllWazaOboe_000022AC
#include "types.h"
struct Unk { u8 pad[0x24]; void* m_24; u8 pad_28[0x20]; u8 m_48; };
extern "C" void f_DllWazaOboe_000001D8(void*);
extern "C" void f_DllWazaOboe_000004E8(void*);
extern "C" void f_DllWazaOboe_000022AC(Unk* self) { f_DllWazaOboe_000001D8(self->m_24); f_DllWazaOboe_000004E8(&self->m_48); }
