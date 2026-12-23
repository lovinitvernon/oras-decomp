#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 20
// bytes first. The first base's vtable uses 0x00432840, matched in
// src/main/generated/tiny_004.cpp.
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
    virtual void Handle2();
};

class DeliveryWifiSystem : public Unk_DeliveryWifiSystemBase, public Unk_DeliveryWifiSystemListener {
public:
    virtual void Handle2();

    u8 pad_18[0x18];
    u8 unk_30[8];
    u32 unk_38;
};

//! 0x004F0A5C _ZThn20_N6gflnet8delivery18DeliveryWifiSystem7Handle2Ev
void DeliveryWifiSystem::Handle2() {
    unk_38 = 0;
    sub_00170414(unk_30, 0);
}

}
}
