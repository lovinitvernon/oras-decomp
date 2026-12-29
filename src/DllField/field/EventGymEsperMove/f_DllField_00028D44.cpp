// file: src/DllField/field/EventGymEsperMove/f_DllField_00028D44.cpp
#include "types.h"

// A virtual method (slot 3) of field::EventGymEsperMove: it runs the shared start step, then keeps the
// event manager it is given. Every layout here is a guess; only offsets are the game's.

struct Unk_EsperMoveEvent {
    u8 pad_0[0x3c];
    void* unk_3c;
};

extern "C" void f_DllField_000018D0(void* event, void* manager);  // import veneer (DllFieldEventSkatePipe 0x12C0)

//! DllField:0x00028D44 f_DllField_00028D44 set=fpreg
extern "C" void f_DllField_00028D44(Unk_EsperMoveEvent* self, void* manager) {
    f_DllField_000018D0(self, manager);
    self->unk_3c = manager;
}
