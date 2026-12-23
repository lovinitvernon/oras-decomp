#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// app::pss::pss_charamenu::GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllPssCharaMenu_00000370(u32, u32, u32);
}

namespace app {
namespace pss {
namespace pss_charamenu {

class Unk_GraphicWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_GraphicWorkListener {
public:
    virtual u32 Handle0(u32 a1, u32 a2);
};

class GraphicWork : public Unk_GraphicWorkBase, public Unk_GraphicWorkListener {
public:
    virtual u32 Handle0(u32 a1, u32 a2);

    u8 pad_78[0x3d];
    u8 unk_B5;
    u8 pad_B6[0x8];
    u8 unk_BE;
    u8 pad_BF[0x2d];
    u32 unk_EC;
};

//! DllPssCharaMenu:0x000019D8 _ZN3app3pss13pss_charamenu11GraphicWork7Handle0Ejj
//! DllPssCharaMenu:0x000037E4 _ZThn116_N3app3pss13pss_charamenu11GraphicWork7Handle0Ejj
u32 GraphicWork::Handle0(u32 a1, u32 a2) {
    if (unk_BE != 0) {
        return 0;
    }
    unk_B5 = a2;
    return f_DllPssCharaMenu_00000370(unk_EC, a1, a2);
}

}
}
}
