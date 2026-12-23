#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 4 bytes.
// NetworkBossUpdater is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllHologramMail_00000CA8(u32, void*, u32);
void f_DllHologramMail_0000658C(u32, u32);
}

class Unk_View {
public:
    u8 pad_0[0x88];
    u32 unk_88;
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
    virtual void Handle3();
};

class NetworkBossUpdater : public Unk_NetworkBossUpdaterBase, public Unk_NetworkBossUpdaterListener {
public:
    virtual void Handle3();

    u8 unk_8[12];
    u32 unk_14;
    u8 pad_18[0x8];
    Unk_View* unk_20;
    u8 pad_24[0x4];
    u8 unk_28;
    u8 unk_29;
};

//! DllHologramMail:0x0000A7BC _ZN3app12hologrammail4boss18NetworkBossUpdater7Handle3Ev
//! DllHologramMail:0x0000D4D8 _ZThn4_N3app12hologrammail4boss18NetworkBossUpdater7Handle3Ev
void NetworkBossUpdater::Handle3() {
    if (unk_29 == 0 && f_DllHologramMail_00000CA8(unk_14, unk_8, 0x10)) {
        f_DllHologramMail_0000658C(unk_20->unk_88, 0x26);
        unk_28 = 0xC;
    } else {
        f_DllHologramMail_0000658C(unk_20->unk_88, 0x1A);
        unk_28 = 0xA;
    }
}

}
}
}
