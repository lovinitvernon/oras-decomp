#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllPssMainMenu_000002E8(u32, u32, u32);
void f_DllPssMainMenu_000002F0(u32, u32);
}

namespace app {
namespace pss {
namespace pss_mainmenu {

class Unk_GraphicWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0xc];
    u32 unk_10;
    u8 pad_14[0x60];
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
};

//! DllPssMainMenu:0x000014C4 _ZN3app3pss12pss_mainmenu11GraphicWork7Handle6Ej
//! DllPssMainMenu:0x0000229C _ZThn116_N3app3pss12pss_mainmenu11GraphicWork7Handle6Ej
bool GraphicWork::Handle6(u32 a1) {
    if (f_DllPssMainMenu_000002E8(a1, 0x20, 0) || f_DllPssMainMenu_000002E8(a1, 0x40, 0)) {
        f_DllPssMainMenu_000002F0(unk_10, 4);
        return false;
    }
    if (f_DllPssMainMenu_000002E8(a1, 0x100, 0)) {
        f_DllPssMainMenu_000002F0(unk_10, 0x7E);
        return false;
    }
    if (f_DllPssMainMenu_000002E8(a1, 0x200, 0)) {
        f_DllPssMainMenu_000002F0(unk_10, 0x7C);
        return false;
    }
    return true;
}

}
}
}
