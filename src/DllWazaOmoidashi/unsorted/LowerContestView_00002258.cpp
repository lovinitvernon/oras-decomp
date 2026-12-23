#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 120 bytes.
// app::wazaomoidashi::LowerContestView is the game's name; every other name and the fields are guesses.

class Unk_Target {
public:
    virtual void Vf0();
};

namespace app {
namespace wazaomoidashi {

class Unk_LowerContestViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x74];
};

class Unk_LowerContestViewListener {
public:
    virtual bool Handle0(u32 a1);
};

class LowerContestView : public Unk_LowerContestViewBase, public Unk_LowerContestViewListener {
public:
    virtual bool Handle0(u32 a1);

    u8 pad_7C[0x10];
    Unk_Target* unk_8C;
};

//! DllWazaOmoidashi:0x00002258 _ZN3app13wazaomoidashi16LowerContestView7Handle0Ej
//! DllWazaOmoidashi:0x000056C8 _ZThn120_N3app13wazaomoidashi16LowerContestView7Handle0Ej
bool LowerContestView::Handle0(u32 a1) {
    if (a1 == 1 && unk_8C != 0) {
        unk_8C->Vf0();
    }
    return false;
}

}
}
