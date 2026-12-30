// file: src/main/unsorted/f_DllBag_00011794.cpp
//! DllBag:0x00011794 f_DllBag_00011794
#include "types.h"
struct Unk { u8 pad[0x24]; void* m; };
extern "C" void f_DllBag_0001179C(void*);
extern "C" void f_DllBag_00011794(Unk* self) {
    f_DllBag_0001179C(self->m);
}
