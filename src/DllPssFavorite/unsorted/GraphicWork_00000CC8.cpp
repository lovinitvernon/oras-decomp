#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_Info;
u32 f_DllPssFavorite_00001374(u32, u32, Unk_Info*);
}

class Unk_Info {
public:
    u32 unk_0[4];
};

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2(Unk_Info*);
};

namespace app {
namespace pss {
namespace pss_favorite {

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

    u32 unk_78;
    u8 pad_7C[0x4];
    Unk_Object* unk_80;
};

//! DllPssFavorite:0x00000CC8 _ZN3app3pss12pss_favorite11GraphicWork7Handle2Ej
//! DllPssFavorite:0x0000211C _ZThn116_N3app3pss12pss_favorite11GraphicWork7Handle2Ej
bool GraphicWork::Handle2(u32 a1) {
    Unk_Info info;
    if (a1 == 4) {
        if (unk_80 != 0) {
            unk_80->Vf1();
        }
        return false;
    } else if (a1 == 2) {
        return true;
    } else if (f_DllPssFavorite_00001374(unk_78, a1, &info) && unk_80 != 0) {
        unk_80->Vf2(&info);
        return false;
    }
    return true;
}

}
}
}
