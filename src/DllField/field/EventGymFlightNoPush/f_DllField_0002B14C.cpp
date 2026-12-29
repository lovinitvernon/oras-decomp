// file: src/DllField/field/EventGymFlightNoPush/f_DllField_0002B14C.cpp
#include "types.h"

// A virtual method (slot 3) of field::EventGymFlightNoPush: it runs the shared start step, keeps the
// event manager it is given and picks up two pointers. Every layout here is a guess; only offsets are the game's.

struct Unk_FlightNoPushB {
    u8 pad_0[0xc];
    void* unk_c;
};
struct Unk_FlightNoPushPart48 {
    u8 pad_0[0x164];
    Unk_FlightNoPushB* unk_164;
};
struct Unk_FlightNoPushManager {
    u8 pad_0[0x48];
    Unk_FlightNoPushPart48* unk_48;
};
struct Unk_FlightNoPushPart18 {
    u8 pad_0[0x1a0];
    void* unk_1a0;
};
struct Unk_FlightNoPushEvent {
    u8 pad_0[0x18];
    Unk_FlightNoPushPart18* unk_18;
    u8 pad_1c[0x14];
    Unk_FlightNoPushManager* unk_30;
    void* unk_34;
    void* unk_38;
};

extern "C" void f_DllField_000018D0(void* event, void* manager);  // import veneer (DllFieldEventSkatePipe 0x12C0)

//! DllField:0x0002B14C f_DllField_0002B14C
extern "C" void f_DllField_0002B14C(Unk_FlightNoPushEvent* self, Unk_FlightNoPushManager* manager) {
    f_DllField_000018D0(self, manager);
    self->unk_30 = manager;
    self->unk_34 = manager->unk_48->unk_164->unk_c;
    self->unk_38 = self->unk_18->unk_1a0;
}
