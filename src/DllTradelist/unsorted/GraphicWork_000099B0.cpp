#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, DllTradelist:0x0000B914, is not
// matched yet: the compiler lays out its start and returns differently there.
// GraphicWork is the game's name; every other name and the fields are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};

namespace netapp {
namespace tradelist {

class Unk_GraphicWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_GraphicWorkListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual bool Handle2(u32 a1);
};

class GraphicWork : public Unk_GraphicWorkBase, public Unk_GraphicWorkListener {
public:
    virtual bool Handle2(u32 a1);

    u8 pad_78[0x70];
    Unk_Object* unk_E8;
};

//! DllTradelist:0x000099B0 _ZN6netapp9tradelist11GraphicWork7Handle2Ej
bool GraphicWork::Handle2(u32 a1) {
    switch (a1) {
    case 0xA:
        if (unk_E8 != 0) {
            unk_E8->Vf2();
        }
        return false;
    case 0x56:
        return false;
    }
    return true;
}

}
}
