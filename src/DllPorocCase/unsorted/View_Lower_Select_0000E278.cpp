#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 116
// bytes first. The first base's vtable uses DllPorocCase:0x000043E8, matched in
// src/DllPorocCase/generated/tiny_000.cpp.
// app::poroc_case::select_poroc::View_Lower_Select is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllPorocCase_000006F4(u32, u32, u32, u32);
}

namespace app {
namespace poroc_case {
namespace select_poroc {

class Unk_View_Lower_SelectBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_View_Lower_SelectListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Handle10();
};

class View_Lower_Select : public Unk_View_Lower_SelectBase, public Unk_View_Lower_SelectListener {
public:
    virtual void Handle10();

    u8 pad_78[0x65];
    u8 unk_DD;
    u8 pad_DE[0x1f];
    u8 unk_FD;
};

//! DllPorocCase:0x0000E278 _ZThn116_N3app10poroc_case12select_poroc17View_Lower_Select8Handle10Ev
void View_Lower_Select::Handle10() {
    f_DllPorocCase_000006F4(0x60004, 0, 0xFFFFFFFF, 0);
    unk_DD = 2;
    unk_FD = 0;
}

}
}
}
