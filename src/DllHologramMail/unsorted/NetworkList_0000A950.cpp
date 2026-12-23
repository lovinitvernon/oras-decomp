#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, DllHologramMail:0x0000D5A0, is not
// matched yet: two registers are swapped there.
// NetworkList is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_System;
Unk_System* f_DllHologramMail_00000198();
u32 f_DllHologramMail_000001D8(u32);
u32 f_DllHologramMail_00000CD0();
void f_DllHologramMail_00000CD8(u32, u32, u32);
void f_DllHologramMail_0000648C(u32, u32);
void f_DllHologramMail_00000CE0(void*);
void f_DllHologramMail_00000CE8(u32);
}

class Unk_System {
public:
    u8 pad_0[0x24];
    u32 unk_24;
};

class Unk_Text {
public:
    u32 unk_0;
    u32 unk_4;
};

namespace app {
namespace hologrammail {
namespace list {

class Unk_NetworkListBase {
public:
    virtual void Vf0();

    u8 pad_4[0x4];
};

class Unk_NetworkListListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Handle6(u32 a1);
};

class NetworkList : public Unk_NetworkListBase, public Unk_NetworkListListener {
public:
    virtual void Handle6(u32 a1);

    u8 pad_C[0x982];
    u8 unk_98E;
    u8 pad_98F[0x797d];
    u32 unk_830C;
    Unk_Text* unk_8310;
    u8 pad_8314[0x30];
    u8 unk_8344;
};

//! DllHologramMail:0x0000A950 _ZN3app12hologrammail4list11NetworkList7Handle6Ej
void NetworkList::Handle6(u32 a1) {
    if (a1 != 0) {
        return;
    }
    u32 source = f_DllHologramMail_000001D8(f_DllHologramMail_00000198()->unk_24);
    u32 work = f_DllHologramMail_00000CD0();
    if (source != 0) {
        f_DllHologramMail_00000CD8(work, unk_8310->unk_4, 0x10);
    }
    f_DllHologramMail_0000648C(unk_830C, 0);
    f_DllHologramMail_00000CE0(&unk_98E);
    f_DllHologramMail_0000648C(unk_830C, 1);
    if (source != 0) {
        f_DllHologramMail_00000CE8(work);
    }
    unk_8344 = 0xB;
}

}
}
}
