#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllPssPlaySelect_000001C8(u32, u32, u32);
void f_DllPssPlaySelect_000001D0(u32, u32);
}

class Unk_Object {
public:
    virtual void Vf0();
};

namespace app {
namespace pss {
namespace pss_play_select {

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
    u8 pad_7C[0x2];
    u8 unk_7E;
};

//! DllPssPlaySelect:0x00000444 _ZN3app3pss15pss_play_select11GraphicWork7Handle6Ej
//! DllPssPlaySelect:0x00000F1C _ZThn116_N3app3pss15pss_play_select11GraphicWork7Handle6Ej
bool GraphicWork::Handle6(u32 a1) {
    if (f_DllPssPlaySelect_000001C8(a1, 0x20, 0)) {
        if (unk_7E == 0) {
            f_DllPssPlaySelect_000001D0(unk_10, 0x10);
        }
        return false;
    }
    if (f_DllPssPlaySelect_000001C8(a1, 0x40, 0)) {
        if (unk_78 != 0 && unk_7E == 0) {
            unk_78->Vf0();
        }
        return false;
    }
    return true;
}

}
}
}
