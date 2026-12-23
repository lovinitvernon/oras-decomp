#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 116
// bytes first. The first base's vtable uses DllGts:0x00009BD8, matched in
// src/DllGts/generated/tiny_000.cpp.
// netapp::gts::EnterGraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllGts_000007BC(u32);
}

class Unk_Target90 {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2(u32);
};

namespace netapp {
namespace gts {

class Unk_EnterGraphicWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_EnterGraphicWorkListener {
public:
    virtual bool Handle0(u32 a1);
};

class EnterGraphicWork : public Unk_EnterGraphicWorkBase, public Unk_EnterGraphicWorkListener {
public:
    virtual bool Handle0(u32 a1);

    u8 pad_78[0x18];
    Unk_Target90* unk_90;
};

//! DllGts:0x0001BBCC _ZThn116_N6netapp3gts16EnterGraphicWork7Handle0Ej
bool EnterGraphicWork::Handle0(u32 a1) {
    if (unk_90 != 0 && f_DllGts_000007BC(a1)) {
        unk_90->Vf2(0);
        return false;
    }
    return true;
}

}
}
