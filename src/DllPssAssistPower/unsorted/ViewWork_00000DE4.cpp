#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// ViewWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllPssAssistPower_00000400(u32, u32, u32);
}

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
};

namespace app {
namespace pss {
namespace assist_power {

class Unk_ViewWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_ViewWorkListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual bool Handle6(u32 a1);
};

class ViewWork : public Unk_ViewWorkBase, public Unk_ViewWorkListener {
public:
    virtual bool Handle6(u32 a1);

    u8 pad_78[0x1c];
    Unk_Object* unk_94;
    u8 pad_98[0x13];
    u8 unk_AB;
    u8 pad_AC[0x1];
    u8 unk_AD;
};

//! DllPssAssistPower:0x00000DE4 _ZN3app3pss12assist_power8ViewWork7Handle6Ej
//! DllPssAssistPower:0x00002CC4 _ZThn116_N3app3pss12assist_power8ViewWork7Handle6Ej
bool ViewWork::Handle6(u32 a1) {
    if (unk_AD == 1) {
        return true;
    }
    if (unk_94 != 0 && unk_AB == 0 && f_DllPssAssistPower_00000400(a1, 0x40, 0)) {
        unk_94->Vf1();
    }
    return true;
}

}
}
}
