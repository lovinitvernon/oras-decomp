#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 4
// bytes first. The first base's vtable uses DllPssIconSelect:0x000006C0, matched in
// src/DllPssIconSelect/generated/tiny_000.cpp.
// app::pss::pss_icon_select::MainSystem is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllPssIconSelect_000009B8(void*);
void f_DllPssIconSelect_00000C00(void*);
}

namespace app {
namespace pss {
namespace pss_icon_select {

class Unk_MainSystemBase {
public:
    virtual void Vf0();
};

class Unk_MainSystemListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Handle6(u32 a1);
};

class MainSystem : public Unk_MainSystemBase, public Unk_MainSystemListener {
public:
    virtual void Handle6(u32 a1);
};

//! DllPssIconSelect:0x00002FA0 _ZThn4_N3app3pss15pss_icon_select10MainSystem7Handle6Ej
void MainSystem::Handle6(u32 a1) {
    if (a1 == 1) {
        f_DllPssIconSelect_000009B8(this);
    } else if (a1 == 3) {
        f_DllPssIconSelect_00000C00(this);
    }
}

}
}
}
