#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, DllGts:0x0001BE34, is not
// matched yet: the compiler lays out its start and returns differently there.
// TakebackGraphicWork is the game's name; every other name and the fields are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2(u32 a1);
};

namespace netapp {
namespace gts {

class Unk_TakebackGraphicWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_TakebackGraphicWorkListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual bool Handle2(u32 a1);
};

class TakebackGraphicWork : public Unk_TakebackGraphicWorkBase, public Unk_TakebackGraphicWorkListener {
public:
    virtual bool Handle2(u32 a1);

    u8 pad_78[0x18];
    Unk_Object* unk_90;
};

//! DllGts:0x00017CE0 _ZN6netapp3gts19TakebackGraphicWork7Handle2Ej
bool TakebackGraphicWork::Handle2(u32 a1) {
    switch (a1) {
    case 0x94:
        unk_90->Vf2(0);
        return false;
    case 0x98:
        if (unk_90 != 0) {
            unk_90->Vf1();
        }
        return false;
    }
    return true;
}

}
}
