#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllField_00000310(u32, u32, u32);
}

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
};

namespace app {
namespace pss {
namespace pss_battle_receive {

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

    u8 pad_78[0xc];
    Unk_Object* unk_84;
    u8 pad_88[0x9];
    u8 unk_91;
    u8 unk_92;
};

//! DllField:0x00013F1C _ZN3app3pss18pss_battle_receive11GraphicWork7Handle6Ej
//! DllField:0x000E92F0 _ZThn116_N3app3pss18pss_battle_receive11GraphicWork7Handle6Ej
bool GraphicWork::Handle6(u32 a1) {
    if (unk_84 != 0 && f_DllField_00000310(a1, 0x20, 0)) {
        if (unk_91 == 0) {
            if (unk_92 == 0) {
                unk_84->Vf2();
            } else if (unk_92 == 1) {
                unk_84->Vf3();
            }
        }
        return false;
    }
    return true;
}

}
}
}
