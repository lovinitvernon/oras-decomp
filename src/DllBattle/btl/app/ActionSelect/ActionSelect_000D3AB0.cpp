#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 256
// bytes first. The first base's vtable uses DllBattle:0x00095DE0, matched in
// src/DllBattle/btl/app/ActionSelect/f_DllBattle_00095DE0.cpp.
// btl::app::ActionSelect is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattle_000001B8(u32);
u32 f_DllBattle_000575CC(void*);
}

namespace btl {
namespace app {

class Unk_ActionSelectBase {
public:
    virtual void Vf0();

    u8 pad_4[0xfc];
};

class Unk_ActionSelectListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class ActionSelect : public Unk_ActionSelectBase, public Unk_ActionSelectListener {
public:
    virtual void Delete();
};

//! DllBattle:0x000D3AB0 _ZThn256_N3btl3app12ActionSelect6DeleteEv
void ActionSelect::Delete() {
    f_DllBattle_000001B8(f_DllBattle_000575CC(this));
}

}
}
