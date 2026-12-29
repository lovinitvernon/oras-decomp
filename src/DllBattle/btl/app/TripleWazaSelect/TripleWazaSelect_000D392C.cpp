#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 232
// bytes first. The first base's vtable uses DllBattle:0x0009E4A0, matched in
// src/DllBattle/btl/app/TripleWazaSelect/f_DllBattle_0009E4A0.cpp.
// btl::app::TripleWazaSelect is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattle_000001B8(u32);
u32 f_DllBattle_000548C4(void*);
}

namespace btl {
namespace app {

class Unk_TripleWazaSelectBase {
public:
    virtual void Vf0();

    u8 pad_4[0xe4];
};

class Unk_TripleWazaSelectListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class TripleWazaSelect : public Unk_TripleWazaSelectBase, public Unk_TripleWazaSelectListener {
public:
    virtual void Delete();
};

//! DllBattle:0x000D392C _ZThn232_N3btl3app16TripleWazaSelect6DeleteEv
void TripleWazaSelect::Delete() {
    f_DllBattle_000001B8(f_DllBattle_000548C4(this));
}

}
}
