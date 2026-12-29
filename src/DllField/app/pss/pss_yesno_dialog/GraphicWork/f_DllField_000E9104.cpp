// file: src/DllField/app/pss/pss_yesno_dialog/GraphicWork/f_DllField_000E9104.cpp
#include "types.h"

// Methods of second bases in the map code. The class names are the game's; the members' and methods' names are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};
class Unk_ViewBase {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_ViewListener {
public:
    virtual bool Handle0(u32 a1, u32 a2);
    virtual bool Handle1(u32 a1);
    virtual bool Handle2(u32 a1);
};
class Unk_Runner {
public:
    virtual void Vf0();
    virtual void Leave();
};
extern "C" {
}

//! DllField:0x000E9104 _ZThn116_N3app3pss16pss_yesno_dialog11GraphicWork7Handle2Ej
namespace app { namespace pss { namespace pss_yesno_dialog {
class GraphicWork : public Unk_ViewBase, public Unk_ViewListener {
public:
    virtual bool Handle2(u32 a1);
    u8 pad_78[8];
    Unk_Object* unk_80;
};
bool GraphicWork::Handle2(u32 a1) {
    if (unk_80 != 0) {
        switch (a1) {
        case 0x10:
        case 0x38:
        case 0x69:
            unk_80->Vf0();
            return false;
        case 0x16:
        case 0x6F:
            unk_80->Vf1();
            return false;
        case 0x83:
            unk_80->Vf2();
            return false;
        }
    }
    return true;
}
} } }
