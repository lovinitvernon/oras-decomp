#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllField_00000310(u32, u32, u32);
void f_DllField_00000320(u32, u32);
}

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
};

namespace app {
namespace pss {
namespace pss_player_select {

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

    Unk_Object* unk_78;
};

//! DllField:0x000133B0 _ZN3app3pss17pss_player_select11GraphicWork7Handle6Ej
//! DllField:0x000E9220 _ZThn116_N3app3pss17pss_player_select11GraphicWork7Handle6Ej
bool GraphicWork::Handle6(u32 a1) {
    if (f_DllField_00000310(a1, 0x20, 0)) {
        f_DllField_00000320(unk_10, 2);
        return false;
    }
    if (f_DllField_00000310(a1, 0x40, 0) && unk_78 != 0) {
        unk_78->Vf1();
        return false;
    }
    return true;
}

}
}
}
