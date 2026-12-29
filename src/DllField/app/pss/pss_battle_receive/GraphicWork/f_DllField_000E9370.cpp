// file: src/DllField/app/pss/pss_battle_receive/GraphicWork/f_DllField_000E9370.cpp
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

//! DllField:0x000E9370 _ZThn116_N3app3pss18pss_battle_receive11GraphicWork7Handle0Ejj
namespace app { namespace pss { namespace pss_battle_receive {
class GraphicWork : public Unk_ViewBase, public Unk_ViewListener {
public:
    virtual bool Handle0(u32 a1, u32 a2);
    u8 pad_78[0x19];
    u8 unk_91;
};
bool GraphicWork::Handle0(u32 a1, u32 a2) {
    unk_91 = a2;
    return true;
}
} } }
