// file: src/DllField/field/EventAreaFriendShip/f_DllField_0002A894.cpp
#include "types.h"

// A virtual method (slot 4) of field::EventAreaFriendShip: it hands two of its fields to the area's
// module and reports that it is done. Every layout here is a guess; only offsets are the game's.

struct Unk_AreaFriendShipEvent {
    u8 pad_0[0x1c];
    void* unk_1c;
    u8 pad_20[4];
    void* unk_24;
};

extern "C" void f_DllField_000019D8(void* a0, void* a1, u32 a2, u32 a3);  // import veneer (DllUSAreaFriendShip 0x1128)

//! DllField:0x0002A894 f_DllField_0002A894
extern "C" s32 f_DllField_0002A894(Unk_AreaFriendShipEvent* self) {
    s32 result = 1;
    f_DllField_000019D8(self->unk_1c, self->unk_24, 0, 0);
    return result;
}
