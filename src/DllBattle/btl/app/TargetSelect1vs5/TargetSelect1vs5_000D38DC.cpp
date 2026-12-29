#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 220
// bytes first. The first base's vtable uses DllBattle:0x0009B004, matched in
// src/DllBattle/btl/app/TargetSelect1vs5/f_DllBattle_0009B004.cpp.
// btl::app::TargetSelect1vs5 is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattle_000001B8(u32);
u32 f_DllBattle_00055C04(void*);
}

namespace btl {
namespace app {

class Unk_TargetSelect1vs5Base {
public:
    virtual void Vf0();

    u8 pad_4[0xd8];
};

class Unk_TargetSelect1vs5Listener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class TargetSelect1vs5 : public Unk_TargetSelect1vs5Base, public Unk_TargetSelect1vs5Listener {
public:
    virtual void Delete();
};

//! DllBattle:0x000D38DC _ZThn220_N3btl3app16TargetSelect1vs56DeleteEv
void TargetSelect1vs5::Delete() {
    f_DllBattle_000001B8(f_DllBattle_00055C04(this));
}

}
}
