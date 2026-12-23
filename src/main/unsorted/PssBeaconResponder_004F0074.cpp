#include "types.h"

// The class name and the slots are from the game's type information; the other names are guesses.
// The game reaches this method through the table of the base at 0xC.

struct Unk_BeaconListener {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2(u32 value);
};

namespace netapp {
namespace pss {

class Unk_PssBeaconResponderBase0 {
public:
    virtual void BaseVf0();

private:
    u8 pad_4[8];
};

class Unk_PssBeaconResponderBaseC {
public:
    virtual void HandleVf0();
    virtual void HandleVf1();
    virtual void Handle2(u32 value);
};

class PssBeaconResponder : public Unk_PssBeaconResponderBase0, public Unk_PssBeaconResponderBaseC {
public:
    virtual void Handle2(u32 value);

private:
    u8 pad_10[0x28];
    Unk_BeaconListener* m_listeners[4];
};

//! 0x004F0074 _ZThn12_N6netapp3pss18PssBeaconResponder7Handle2Ej
void PssBeaconResponder::Handle2(u32 value) {
    for (u32 i = 0; i < 4; i++) {
        if (m_listeners[i]) {
            m_listeners[i]->Vf2(value);
        }
    }
}

}  // namespace pss
}  // namespace netapp
