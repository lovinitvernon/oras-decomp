#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 120
// bytes first. The first base's vtable uses DllPoke3Select:0x00000F74, matched in
// src/DllPoke3Select/generated/tiny_000.cpp.
// app::poke3select::View is the game's name; every other name and the fields are guesses.

class Unk_ViewTarget {
public:
    virtual void Vf0(u32);
};

namespace app {
namespace poke3select {

class Unk_ViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x74];
};

class Unk_ViewListener {
public:
    virtual void Handle0();
};

class View : public Unk_ViewBase, public Unk_ViewListener {
public:
    virtual void Handle0();

    u8 pad_7C[0xc];
    Unk_ViewTarget* unk_88;
    u32 unk_8C;
};

//! DllPoke3Select:0x000048FC _ZThn120_N3app11poke3select4View7Handle0Ev
void View::Handle0() {
    if (unk_88 != 0) {
        unk_88->Vf0(unk_8C);
    }
}

}
}
