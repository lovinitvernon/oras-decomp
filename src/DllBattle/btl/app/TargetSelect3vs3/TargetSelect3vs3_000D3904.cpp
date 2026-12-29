#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 220
// bytes first. The first base's vtable uses DllBattle:0x0009D20C, matched in
// src/DllBattle/btl/app/TargetSelect3vs3/f_DllBattle_0009D20C.cpp.
// btl::app::TargetSelect3vs3 is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattle_000001B8(u32);
u32 f_DllBattle_0005526C(void*);
}

namespace btl {
namespace app {

class Unk_TargetSelect3vs3Base {
public:
    virtual void Vf0();

    u8 pad_4[0xd8];
};

class Unk_TargetSelect3vs3Listener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class TargetSelect3vs3 : public Unk_TargetSelect3vs3Base, public Unk_TargetSelect3vs3Listener {
public:
    virtual void Delete();
};

//! DllBattle:0x000D3904 _ZThn220_N3btl3app16TargetSelect3vs36DeleteEv
void TargetSelect3vs3::Delete() {
    f_DllBattle_000001B8(f_DllBattle_0005526C(this));
}

}
}
