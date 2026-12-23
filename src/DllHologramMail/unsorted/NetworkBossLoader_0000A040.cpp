#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 4 bytes.
// NetworkBossLoader is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllHologramMail_00000C88(u32);
u32 f_DllHologramMail_00000C90(u32);
}

namespace app {
namespace hologrammail {
namespace boss {

class Unk_NetworkBossLoaderBase {
public:
    virtual void Vf0();
};

class Unk_NetworkBossLoaderListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(u32 a1);
};

class NetworkBossLoader : public Unk_NetworkBossLoaderBase, public Unk_NetworkBossLoaderListener {
public:
    virtual void Handle2(u32 a1);

    u8 pad_8[0x22];
    u8 unk_2A;
    u8 pad_2B[0x5];
    u32 unk_30[20];
    u16 unk_80;
};

//! DllHologramMail:0x0000A040 _ZN3app12hologrammail4boss17NetworkBossLoader7Handle2Ej
//! DllHologramMail:0x0000D248 _ZThn4_N3app12hologrammail4boss17NetworkBossLoader7Handle2Ej
void NetworkBossLoader::Handle2(u32 a1) {
    u32 last = f_DllHologramMail_00000C88(5);
    u32 first = f_DllHologramMail_00000C90(5);
    if (last >= a1 && a1 >= first && unk_80 < 0x14) {
        unk_30[unk_80] = a1;
        unk_80++;
    }
    unk_2A = 0;
}

}
}
}
