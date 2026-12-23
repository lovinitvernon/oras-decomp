#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 4 bytes.
// app::hologrammail::boss::NetworkBossLoader is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllHologramMail_00000C40(u32, u32);
void f_DllHologramMail_0000658C(u32, u32);
}

struct Unk_Work {
    u8 pad_0[4];
    u32 unk_4;
};

struct Unk_Owner {
    u8 pad_0[0x88];
    u32 unk_88;
};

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
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Handle7(u32 a1);
};

class NetworkBossLoader : public Unk_NetworkBossLoaderBase, public Unk_NetworkBossLoaderListener {
public:
    virtual void Handle7(u32 a1);

    u8 pad_8[0xc];
    Unk_Owner* unk_14;
    Unk_Work* unk_18;
    u8 unk_1C;
};

//! DllHologramMail:0x0000999C _ZN3app12hologrammail4boss17NetworkBossLoader7Handle7Ej
//! DllHologramMail:0x0000D20C _ZThn4_N3app12hologrammail4boss17NetworkBossLoader7Handle7Ej
void NetworkBossLoader::Handle7(u32 a1) {
    f_DllHologramMail_00000C40(a1, unk_18->unk_4);
    f_DllHologramMail_0000658C(unk_14->unk_88, 0x1C);
    unk_1C = 8;
}

}
}
}
