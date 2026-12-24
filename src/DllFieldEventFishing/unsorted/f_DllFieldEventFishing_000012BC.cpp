#include "types.h"

// Every name here is a guess.
struct Unk_FishingEvent {
    u8 pad_0[0x34];
    void* unk_34;
};

void f_DllFieldEventFishing_00000328(void* a0);
void f_DllFieldEventFishing_000012D8(Unk_FishingEvent* self);

// the last call is a tail call to the function placed right after this one
//! DllFieldEventFishing:0x000012BC f_DllFieldEventFishing_000012BC
extern "C" void f_DllFieldEventFishing_000012BC(Unk_FishingEvent* self) {
    f_DllFieldEventFishing_00000328(self->unk_34);
    f_DllFieldEventFishing_000012D8(self);
}
