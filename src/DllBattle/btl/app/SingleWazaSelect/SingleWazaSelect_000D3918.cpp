#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 232
// bytes first. The first base's vtable uses DllBattle:0x0009A1A4, matched in
// src/DllBattle/btl/app/SingleWazaSelect/f_DllBattle_0009A1A4.cpp.
// btl::app::SingleWazaSelect is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattle_000001B8(u32);
u32 f_DllBattle_00056068(void*);
}

namespace btl {
namespace app {

class Unk_SingleWazaSelectBase {
public:
    virtual void Vf0();

    u8 pad_4[0xe4];
};

class Unk_SingleWazaSelectListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class SingleWazaSelect : public Unk_SingleWazaSelectBase, public Unk_SingleWazaSelectListener {
public:
    virtual void Delete();
};

//! DllBattle:0x000D3918 _ZThn232_N3btl3app16SingleWazaSelect6DeleteEv
void SingleWazaSelect::Delete() {
    f_DllBattle_000001B8(f_DllBattle_00056068(this));
}

}
}
