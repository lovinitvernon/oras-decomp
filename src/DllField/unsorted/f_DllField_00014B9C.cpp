#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function finds the member from the second base. The class's name is the game's; every other name is a
// guess.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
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
    virtual bool Handle1(u32 a1);
};

class GraphicWork : public Unk_GraphicWorkBase, public Unk_GraphicWorkListener {
public:
    virtual bool Handle1(u32 a1);

    u8 pad_78[0xc];
    Unk_Object* unk_84;
};

//! DllField:0x00014B9C _ZN3app3pss20pss_interfare_window11GraphicWork7Handle1Ej
//! DllField:0x000E947C _ZThn116_N3app3pss20pss_interfare_window11GraphicWork7Handle1Ej
bool GraphicWork::Handle1(u32 a1) {
    if (unk_84 != 0) {
        if (a1 == 0x1C) {
            unk_84->Vf0();
            return false;
        }
        if (a1 == 0x22 || a1 == 0x3C) {
            unk_84->Vf1();
            return false;
        }
    }
    return true;
}
}
}
}
