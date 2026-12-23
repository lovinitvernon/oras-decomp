#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 116
// bytes first. The first base's vtable uses DllPssMainMenu:0x00001574, matched in
// src/DllPssMainMenu/generated/tiny_000.cpp.
// app::pss::pss_mainmenu::GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllPssMainMenu_000002F8(u32, u32, u32, u32);
}

namespace app {
namespace pss {
namespace pss_mainmenu {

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

    u32 unk_78;
    u8 unk_7C;
};

//! DllPssMainMenu:0x0000234C _ZThn116_N3app3pss12pss_mainmenu11GraphicWork7Handle0Ejj
u32 GraphicWork::Handle0(u32 a1, u32 a2) {
    if (unk_7C != 0) {
        return 0;
    }
    return f_DllPssMainMenu_000002F8(unk_78, a1, a2, unk_7C);
}

}
}
}
