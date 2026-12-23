#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 sub_004C86EC(u32, u32, u32);
void sub_0034B2E8(u32, u32);
}

namespace app {
namespace pss {
namespace pss_ir_menu {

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

    u8 pad_78[0x4];
    u32 unk_7C;
    u8 pad_80[0x23];
    u8 unk_A3;
};

//! 0x0033E8D8 _ZN3app3pss11pss_ir_menu11GraphicWork7Handle6Ej
//! 0x004EFB18 _ZThn116_N3app3pss11pss_ir_menu11GraphicWork7Handle6Ej
bool GraphicWork::Handle6(u32 a1) {
    if (unk_7C != 0 && unk_A3 == 0 && sub_004C86EC(a1, 0x20, 0)) {
        sub_0034B2E8(unk_10, 0x23);
        return false;
    }
    return true;
}

}
}
}
