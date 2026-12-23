#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 20 bytes.
// gflnet::delivery::DeliveryWifiSystem is the game's name; every other name and the fields are guesses.

extern "C" {
void sub_00170414(void*, u32);
}

namespace gflnet {
namespace delivery {

class Unk_DeliveryWifiSystemBase {
public:
    virtual void Vf0();

    u8 pad_4[0x10];
};

class Unk_DeliveryWifiSystemListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Handle3(const u32& a1, u32 a2);
};

class DeliveryWifiSystem : public Unk_DeliveryWifiSystemBase, public Unk_DeliveryWifiSystemListener {
public:
    virtual void Handle3(const u32& a1, u32 a2);

    u8 pad_18[0x18];
    u8 unk_30[8];
    u32 unk_38;
    u8 pad_3C[0x20];
    u32 unk_5C;
};

//! 0x0043282C _ZN6gflnet8delivery18DeliveryWifiSystem7Handle3ERKjj
//! 0x004F0A44 _ZThn20_N6gflnet8delivery18DeliveryWifiSystem7Handle3ERKjj
void DeliveryWifiSystem::Handle3(const u32& a1, u32 a2) {
    u32 value = a1;
    unk_38 = value;
    unk_5C = a2;
    sub_00170414(unk_30, value);
}

}
}
