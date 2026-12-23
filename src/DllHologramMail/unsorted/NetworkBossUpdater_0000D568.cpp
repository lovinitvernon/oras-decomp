#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 8
// bytes first. The first base's vtable uses DllHologramMail:0x0000A6F4, matched in
// src/DllHologramMail/generated/tiny_000.cpp.
// app::hologrammail::boss::NetworkBossUpdater is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllHologramMail_00000CC8();
}

namespace app {
namespace hologrammail {
namespace boss {

class Unk_NetworkBossUpdaterBase {
public:
    virtual void Vf0();

    u8 pad_4[0x4];
};

class Unk_NetworkBossUpdaterListener {
public:
    virtual void Handle0();
};

class NetworkBossUpdater : public Unk_NetworkBossUpdaterBase, public Unk_NetworkBossUpdaterListener {
public:
    virtual void Handle0();

    u8 pad_C[0x1f];
    u8 unk_2B;
    u8 pad_2C[0x118];
    u8 unk_144;
};

//! DllHologramMail:0x0000D568 _ZThn8_N3app12hologrammail4boss18NetworkBossUpdater7Handle0Ev
void NetworkBossUpdater::Handle0() {
    unk_2B = 1;
    f_DllHologramMail_00000CC8();
    unk_144 = 0;
}

}
}
}
