#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 8
// bytes first. The first base's vtable uses DllHologramMail:0x0000A5E4, matched in
// src/DllHologramMail/generated/tiny_000.cpp.
// app::hologrammail::boss::NetworkBossUpdater is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllHologramMail_00000CC0();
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
    virtual void Vf0();
    virtual void Handle1(u32, u32 a2);
};

class NetworkBossUpdater : public Unk_NetworkBossUpdaterBase, public Unk_NetworkBossUpdaterListener {
public:
    virtual void Handle1(u32, u32 a2);

    u8 pad_C[0x1e];
    u8 unk_2A;
    u8 pad_2B[0x5];
    u32 unk_30;
    u8 pad_34[0x110];
    u8 unk_144;
};

//! DllHologramMail:0x0000D548 _ZThn8_N3app12hologrammail4boss18NetworkBossUpdater7Handle1Ejj
void NetworkBossUpdater::Handle1(u32, u32 a2) {
    unk_30 = a2;
    unk_2A = 1;
    u32 v2 = f_DllHologramMail_00000CC0();
    unk_144 = 1;
}

}
}
}
