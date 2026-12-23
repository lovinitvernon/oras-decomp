#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// EnterGraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllGts_000007B4(u32, u32, u32);
}

class Unk_Object {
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
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual bool Handle6(u32 a1);
};

class EnterGraphicWork : public Unk_EnterGraphicWorkBase, public Unk_EnterGraphicWorkListener {
public:
    virtual bool Handle6(u32 a1);

    u8 pad_78[0x18];
    Unk_Object* unk_90;
};

//! DllGts:0x00009B94 _ZN6netapp3gts16EnterGraphicWork7Handle6Ej
//! DllGts:0x0001BB88 _ZThn116_N6netapp3gts16EnterGraphicWork7Handle6Ej
bool EnterGraphicWork::Handle6(u32 a1) {
    if (f_DllGts_000007B4(a1, 0x10, 0) && unk_90 != 0) {
        unk_90->Vf2(0);
        return false;
    }
    return true;
}

}
}
