#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 116
// bytes first. The first base's vtable uses DllHologramMail:0x00002CF8, matched in
// src/DllHologramMail/generated/tiny_000.cpp.
// app::hologrammail::HologramView is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllHologramMail_00000388(u32, u32, u32, u32);
}

namespace app {
namespace hologrammail {

class Unk_HologramViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_HologramViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual u32 Handle8(u32 a1);
};

class HologramView : public Unk_HologramViewBase, public Unk_HologramViewListener {
public:
    virtual u32 Handle8(u32 a1);

    u8 pad_78[0x28];
    u32 unk_A0;
};

//! DllHologramMail:0x0000CE18 _ZThn116_N3app12hologrammail12HologramView7Handle8Ej
u32 HologramView::Handle8(u32 a1) {
    f_DllHologramMail_00000388(a1, 0, 0xFFFFFFFF, 0);
    unk_A0 = a1;
    return 1;
}

}
}
