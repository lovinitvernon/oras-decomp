#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 4 bytes.
// app::hologrammail::boss::NetworkBossUpdater is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllHologramMail_00000C40(u32, u32);
}

struct Unk_Work {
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
    virtual void Handle7(u32 a1);
};

class NetworkBossUpdater : public Unk_NetworkBossUpdaterBase, public Unk_NetworkBossUpdaterListener {
public:
    virtual void Handle7(u32 a1);

    u8 pad_8[0x1c];
    Unk_Work* unk_24;
    u8 unk_28;
};

//! DllHologramMail:0x0000A210 _ZN3app12hologrammail4boss18NetworkBossUpdater7Handle7Ej
//! DllHologramMail:0x0000D2C4 _ZThn4_N3app12hologrammail4boss18NetworkBossUpdater7Handle7Ej
void NetworkBossUpdater::Handle7(u32 a1) {
    f_DllHologramMail_00000C40(a1, unk_24->unk_4);
    unk_28 = 0xB;
}

}
}
}
