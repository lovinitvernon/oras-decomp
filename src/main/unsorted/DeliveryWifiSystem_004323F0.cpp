#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 16 bytes.
// gflnet::delivery::DeliveryWifiSystem is the game's name; every other name and the fields are guesses.

class Unk_Callback {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3(u32, u32);
};

namespace gflnet {
namespace delivery {

class Unk_DeliveryWifiSystemBase {
public:
    virtual void Vf0();

    u8 pad_4[0xc];
};

class Unk_DeliveryWifiSystemListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Handle7(u32 a1);
};

class DeliveryWifiSystem : public Unk_DeliveryWifiSystemBase, public Unk_DeliveryWifiSystemListener {
public:
    virtual void Handle7(u32 a1);

    u8 pad_14[0x4];
    Unk_Callback* unk_18;
    u8 pad_1C[0xb];
    u8 unk_27;
};

//! 0x004323F0 _ZN6gflnet8delivery18DeliveryWifiSystem7Handle7Ej
//! 0x004F0808 _ZThn16_N6gflnet8delivery18DeliveryWifiSystem7Handle7Ej
void DeliveryWifiSystem::Handle7(u32 a1) {
    unk_27 = 0;
    if (unk_18 != 0) {
        unk_18->Vf3(a1, 0);
    }
}

}
}
