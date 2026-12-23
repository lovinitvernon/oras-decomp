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
};

namespace app {
namespace pss {
namespace pss_interfare_window {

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

    u8 pad_78[0x1];
    u8 unk_79;
    u8 pad_7A[0xa];
    Unk_Object* unk_84;
};

//! DllField:0x00014948 _ZN3app3pss20pss_interfare_window11GraphicWork7Handle6Ej
//! DllField:0x000E9380 _ZThn116_N3app3pss20pss_interfare_window11GraphicWork7Handle6Ej
bool GraphicWork::Handle6(u32 a1) {
    if (f_DllField_00000310(a1, 0x60, 0)) {
        if (unk_84 != 0 && unk_79 == 0) {
            unk_84->Vf2();
        }
        return false;
    }
    return true;
}

}
}
}
