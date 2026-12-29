#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 220
// bytes first. The first base's vtable uses DllBattle:0x0009BDE4, matched in
// src/DllBattle/btl/app/TargetSelect2vs2/f_DllBattle_0009BDE4.cpp.
// btl::app::TargetSelect2vs2 is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattle_000001B8(u32);
u32 f_DllBattle_00055740(void*);
}

namespace btl {
namespace app {

class Unk_TargetSelect2vs2Base {
public:
    virtual void Vf0();

    u8 pad_4[0xd8];
};

class Unk_TargetSelect2vs2Listener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class TargetSelect2vs2 : public Unk_TargetSelect2vs2Base, public Unk_TargetSelect2vs2Listener {
public:
    virtual void Delete();
};

//! DllBattle:0x000D38F0 _ZThn220_N3btl3app16TargetSelect2vs26DeleteEv
void TargetSelect2vs2::Delete() {
    f_DllBattle_000001B8(f_DllBattle_00055740(this));
}

}
}
