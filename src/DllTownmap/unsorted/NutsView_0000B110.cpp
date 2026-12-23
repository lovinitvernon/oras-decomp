#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 124 bytes.
// app::townmap::NutsView is the game's name; every other name and the fields are guesses.

struct Unk_Nut {
    u8 pad_0[0xa];
    u16 unk_A;
    u8 pad_C[4];
};

class Unk_Target {
public:
    virtual void Vf0(u32);
};

namespace app {
namespace townmap {

class Unk_NutsViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x78];
};

class Unk_NutsViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(u32 a1);
};

class NutsView : public Unk_NutsViewBase, public Unk_NutsViewListener {
public:
    virtual void Handle2(u32 a1);

    u8 pad_80[0x30];
    Unk_Nut unk_B0[0x64];
    u8 pad_6F0[0x6];
    u16 unk_6F6;
    u8 pad_6F8[0x14];
    Unk_Target* unk_70C;
};

//! DllTownmap:0x0000B110 _ZN3app7townmap8NutsView7Handle2Ej
//! DllTownmap:0x0000D018 _ZThn124_N3app7townmap8NutsView7Handle2Ej
void NutsView::Handle2(u32 a1) {
    const Unk_Nut& nut = unk_B0[a1 + unk_6F6];
    unk_70C->Vf0(nut.unk_A);
}

}
}
