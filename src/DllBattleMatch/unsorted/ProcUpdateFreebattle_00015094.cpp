#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 88 bytes.
// netapp::battle_match::proc::ProcUpdateFreebattle is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattleMatch_00000C44(u32, u32);
}

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcUpdateFreebattleBase {
public:
    virtual void Vf0();

    u8 pad_4[0x8];
    u32 unk_C;
    u8 pad_10[0x28];
    u32 unk_38;
    u8 pad_3C[0x1c];
};

class Unk_ProcUpdateFreebattleListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Handle7(u32 a1);
};

class ProcUpdateFreebattle : public Unk_ProcUpdateFreebattleBase, public Unk_ProcUpdateFreebattleListener {
public:
    virtual void Handle7(u32 a1);
};

//! DllBattleMatch:0x00015094 _ZN6netapp12battle_match4proc20ProcUpdateFreebattle7Handle7Ej
//! DllBattleMatch:0x0001B9E8 _ZThn88_N6netapp12battle_match4proc20ProcUpdateFreebattle7Handle7Ej
void ProcUpdateFreebattle::Handle7(u32 a1) {
    f_DllBattleMatch_00000C44(a1, unk_C);
    unk_38 = 7;
}

}
}
}
