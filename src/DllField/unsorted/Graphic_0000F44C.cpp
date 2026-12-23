#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// Graphic is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_Panel;
class Unk_Info;
u32 f_DllField_00092888(Unk_Panel*, u32, Unk_Info*);
void f_DllField_00092C34(Unk_Panel*, u32);
void f_DllField_00000370(u32, u32);
}

class Unk_Panel {
public:
    u8 pad_0[0x20];
    u32 unk_20;
};

class Unk_Info {
public:
    u32 unk_0[4];
};

typedef Unk_Panel* Unk_PanelPtr;

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2(Unk_Info*);
};

namespace app {
namespace pss {
namespace pss_top_list {

class Unk_GraphicBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_GraphicListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual bool Handle3(u32 a1);
};

class Graphic : public Unk_GraphicBase, public Unk_GraphicListener {
public:
    virtual bool Handle3(u32 a1);

    bool Check(Unk_Panel* panel, u32 a1, Unk_Info* info) {
        if (!f_DllField_00092888(panel, a1, info)) {
            return false;
        }
        f_DllField_00092C34(panel, 0);
        return true;
    }

    u8 unk_78;
    u8 unk_79;
    u8 pad_7A[0xa];
    Unk_PanelPtr unk_84[3];
    u8 pad_90[0x4];
    Unk_Object* unk_94;
};

//! DllField:0x0000F44C _ZN3app3pss12pss_top_list7Graphic7Handle3Ej
//! DllField:0x000E8E98 _ZThn116_N3app3pss12pss_top_list7Graphic7Handle3Ej
bool Graphic::Handle3(u32 a1) {
    for (u32 i = 0; i < 3; i++) {
        if (unk_78 != 0 && unk_79 != i) {
            continue;
        }
        Unk_Info info;
        if (!Check(unk_84[i], a1, &info)) {
            continue;
        }
        if (unk_94 == 0) {
            continue;
        }
        if (unk_78 == 0 && unk_84[i]->unk_20 != 0) {
            f_DllField_00000370(unk_84[i]->unk_20, 1);
        }
        unk_94->Vf2(&info);
        return false;
    }
    return true;
}

}
}
}
