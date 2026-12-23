#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// ViewWork is the game's name; every other name and the fields are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3(u32);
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
    virtual bool Handle2(u32 a1);
};

class ViewWork : public Unk_ViewWorkBase, public Unk_ViewWorkListener {
public:
    virtual bool Handle2(u32 a1);

    u8 pad_78[0x1c];
    Unk_Object* unk_94;
    u8 pad_98[0x15];
    u8 unk_AD;
};

//! DllPssAssistPower:0x000020B0 _ZN3app3pss12assist_power8ViewWork7Handle2Ej
//! DllPssAssistPower:0x00002D78 _ZThn116_N3app3pss12assist_power8ViewWork7Handle2Ej
bool ViewWork::Handle2(u32 a1) {
    if (unk_94 != 0 && unk_AD != 1) {
        switch (a1) {
        case 0x32:
            unk_94->Vf3(0);
            return false;
        case 0x45:
            unk_94->Vf3(1);
            return false;
        case 0x4F:
            unk_94->Vf3(2);
            return false;
        }
    }
    return true;
}

}
}
}
