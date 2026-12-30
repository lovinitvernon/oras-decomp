// file: src/main/unsorted/f_DllPoke3Select_00003FD8.cpp
//! DllPoke3Select:0x00003FD8 f_DllPoke3Select_00003FD8
#include "types.h"
struct Unk { u8 pad[0x84]; void* m; };
extern "C" void f_DllPoke3Select_00003FE0(void*);
extern "C" void f_DllPoke3Select_00003FD8(Unk* self) {
    f_DllPoke3Select_00003FE0(self->m);
}
