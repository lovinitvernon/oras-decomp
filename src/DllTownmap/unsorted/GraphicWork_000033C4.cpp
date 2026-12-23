#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, DllTownmap:0x0000C824, is not
// matched yet: two registers are swapped there.
// GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllTownmap_000004A0(u32);
}

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3(u32, u32);
};

namespace app {
namespace townmap {

class Unk_GraphicWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0x74];
};

class Unk_GraphicWorkListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(u32 a1, u32 a2);
};

class GraphicWork : public Unk_GraphicWorkBase, public Unk_GraphicWorkListener {
public:
    virtual void Handle2(u32 a1, u32 a2);

    u8 pad_7C[0x20];
    Unk_Object* unk_9C;
    u8 pad_A0[0x4];
    u32 unk_A4;
};

//! DllTownmap:0x000033C4 _ZN3app7townmap11GraphicWork7Handle2Ejj
void GraphicWork::Handle2(u32 a1, u32 a2) {
    if (f_DllTownmap_000004A0(unk_A4) && unk_9C != 0) {
        unk_9C->Vf3(a1, a2);
    }
}

}
}
