#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// netapp::gts::EnterGraphicWork is the game's name; every other name and the fields are guesses.

class Unk_Target {
public:
    virtual void Vf0();
    virtual void Vf1();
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
    virtual void Vf0();
    virtual void Vf1();
    virtual bool Handle2(u32 a1);
};

class EnterGraphicWork : public Unk_EnterGraphicWorkBase, public Unk_EnterGraphicWorkListener {
public:
    virtual bool Handle2(u32 a1);

    u8 pad_78[0x18];
    Unk_Target* unk_90;
};

//! DllGts:0x00009C20 _ZN6netapp3gts16EnterGraphicWork7Handle2Ej
//! DllGts:0x0001BC14 _ZThn116_N6netapp3gts16EnterGraphicWork7Handle2Ej
bool EnterGraphicWork::Handle2(u32 a1) {
    if (a1 == 0x7F) {
        if (unk_90 != 0) {
            unk_90->Vf1();
        }
        return false;
    }
    return true;
}

}
}
