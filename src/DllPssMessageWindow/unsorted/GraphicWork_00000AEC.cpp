#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// GraphicWork is the game's name; every other name and the fields are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
};

namespace app {
namespace pss {
namespace pss_message_window {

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

    u8 pad_78[0x4];
    Unk_Object* unk_7C;
    u8 unk_80;
};

//! DllPssMessageWindow:0x00000AEC _ZN3app3pss18pss_message_window11GraphicWork7Handle2Ej
//! DllPssMessageWindow:0x00001C14 _ZThn116_N3app3pss18pss_message_window11GraphicWork7Handle2Ej
bool GraphicWork::Handle2(u32 a1) {
    if (unk_7C != 0) {
        switch (a1) {
        case 0:
        case 0x30:
            unk_7C->Vf1();
            return false;
        case 0x1C:
            if (unk_80 == 3 || unk_80 == 4 || unk_80 == 6 || unk_80 == 8) {
                unk_7C->Vf0();
                return false;
            }
            break;
        }
    }
    return true;
}

}
}
}
