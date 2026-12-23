#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 16 bytes.
// app::status::Model is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllStatus_00000900(u32, u32, u32);
void f_DllStatus_00000908(u32, u32, u32);
}

struct Unk_Source {
    u8 pad_0[0x1dc];
    u32 unk_1DC;
};

namespace app {
namespace status {

class Unk_ModelBase {
public:
    virtual void Vf0();

    u8 pad_4[0xc];
};

class Unk_ModelListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(u32, const Unk_Source* a2);
};

class Model : public Unk_ModelBase, public Unk_ModelListener {
public:
    virtual void Handle2(u32, const Unk_Source* a2);

    u8 pad_14[0x44];
    u32 unk_58;
};

//! DllStatus:0x00008E98 _ZN3app6status5Model7Handle2EjPK10Unk_Source
//! DllStatus:0x0000E990 _ZThn16_N3app6status5Model7Handle2EjPK10Unk_Source
void Model::Handle2(u32, const Unk_Source* a2) {
    u32 v0 = a2->unk_1DC;
    f_DllStatus_00000900(unk_58, v0, 0);
    f_DllStatus_00000908(unk_58, v0, 1);
}

}
}
