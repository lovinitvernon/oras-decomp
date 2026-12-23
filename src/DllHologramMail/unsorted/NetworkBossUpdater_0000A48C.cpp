#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 4 bytes.
// NetworkBossUpdater is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllHologramMail_00000CB0(u32, u32);
void f_DllHologramMail_0000658C(u32, u32);
}

class Unk_View {
public:
    u8 pad_0[0x88];
    u32 unk_88;
};

class Unk_Text {
public:
    u32 unk_0;
    u32 unk_4;
};

namespace app {
namespace hologrammail {
namespace boss {

class Unk_NetworkBossUpdaterBase {
public:
    virtual void Vf0();
};

class Unk_NetworkBossUpdaterListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Handle8(u32 a1, u32 a2);
};

class NetworkBossUpdater : public Unk_NetworkBossUpdaterBase, public Unk_NetworkBossUpdaterListener {
public:
    virtual void Handle8(u32 a1, u32 a2);

    u8 pad_8[0x18];
    Unk_View* unk_20;
    Unk_Text* unk_24;
    u8 unk_28;
};

//! DllHologramMail:0x0000A48C _ZN3app12hologrammail4boss18NetworkBossUpdater7Handle8Ejj
//! DllHologramMail:0x0000D2E8 _ZThn4_N3app12hologrammail4boss18NetworkBossUpdater7Handle8Ejj
void NetworkBossUpdater::Handle8(u32 a1, u32 a2) {
    if (a2 == 0x27) {
        f_DllHologramMail_0000658C(unk_20->unk_88, 0x1A);
        unk_28 = 0xA;
    } else {
        f_DllHologramMail_00000CB0(a2, unk_24->unk_4);
        unk_28 = 0xB;
    }
}

}
}
}
