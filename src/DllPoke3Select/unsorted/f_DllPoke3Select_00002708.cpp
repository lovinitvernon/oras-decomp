// file: src/main/unsorted/f_DllPoke3Select_00002708.cpp
//! DllPoke3Select:0x00002708 f_DllPoke3Select_00002708
#include "types.h"
struct Unk { u8 pad[0xA8]; void* m_A8; };
extern "C" void f_DllPoke3Select_00000264(Unk*);
extern "C" void f_DllPoke3Select_0000183C(Unk*);
extern "C" void f_DllPoke3Select_00002728(void*);
extern "C" void f_DllPoke3Select_00002708(Unk* self) {
    f_DllPoke3Select_00000264(self);
    f_DllPoke3Select_0000183C(self);
    f_DllPoke3Select_00002728(self->m_A8);
}
