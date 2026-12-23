#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllPssIconSelect_00000340(u32, u32, u32);
void f_DllPssIconSelect_00000348(u32, u32);
}

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
};

namespace app {
namespace pss {
namespace pss_icon_select {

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

    u8 pad_78[0x8];
    Unk_Object* unk_80;
    u8 pad_84[0x6];
    u8 unk_8A;
};

//! DllPssIconSelect:0x00001004 _ZN3app3pss15pss_icon_select11GraphicWork7Handle6Ej
//! DllPssIconSelect:0x00002F0C _ZThn116_N3app3pss15pss_icon_select11GraphicWork7Handle6Ej
bool GraphicWork::Handle6(u32 a1) {
    if (unk_80 != 0) {
        if (f_DllPssIconSelect_00000340(a1, 0x20, 0)) {
            if (unk_8A == 0) {
                f_DllPssIconSelect_00000348(unk_10, 0x33);
            }
            return false;
        }
        if (f_DllPssIconSelect_00000340(a1, 0x40, 0)) {
            if (unk_8A == 0) {
                unk_80->Vf1();
            }
            return false;
        }
    }
    return true;
}

}
}
}
