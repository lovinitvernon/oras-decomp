#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 116
// bytes first. The first base's vtable uses 0x003404B4, matched in
// src/main/generated/tiny_002.cpp.
// app::pss::pss_profile::GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 sub_004C86EC(u32, u32, u32);
}

class Unk_Target109C {
public:
    virtual void Vf0();
};

namespace app {
namespace pss {
namespace pss_profile {

class Unk_GraphicWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_GraphicWorkListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual bool Handle6(u32 a1);
};

class GraphicWork : public Unk_GraphicWorkBase, public Unk_GraphicWorkListener {
public:
    virtual bool Handle6(u32 a1);

    u8 pad_78[0x1024];
    Unk_Target109C* unk_109C;
};

//! 0x004EFBB0 _ZThn116_N3app3pss11pss_profile11GraphicWork7Handle6Ej
bool GraphicWork::Handle6(u32 a1) {
    if (unk_109C != 0 && sub_004C86EC(a1, 0x40, 0)) {
        unk_109C->Vf0();
        return false;
    }
    return true;
}

}
}
}
