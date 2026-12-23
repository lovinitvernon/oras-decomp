#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 28 bytes.
// app::wazaoboe::PokemonDrawer is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllWazaOboe_00000560(u32, u32, u32);
void f_DllWazaOboe_00000568(u32, u32, u32);
}

struct Unk_Source {
    u8 pad_0[0x1dc];
    u32 unk_1DC;
};

namespace app {
namespace wazaoboe {

class Unk_PokemonDrawerBase {
public:
    virtual void Vf0();

    u8 pad_4[0x18];
};

class Unk_PokemonDrawerListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(u32, const Unk_Source* a2);
};

class PokemonDrawer : public Unk_PokemonDrawerBase, public Unk_PokemonDrawerListener {
public:
    virtual void Handle2(u32, const Unk_Source* a2);

    u32 unk_20;
};

//! DllWazaOboe:0x000028A4 _ZN3app8wazaoboe13PokemonDrawer7Handle2EjPK10Unk_Source
//! DllWazaOboe:0x000068A0 _ZThn28_N3app8wazaoboe13PokemonDrawer7Handle2EjPK10Unk_Source
void PokemonDrawer::Handle2(u32, const Unk_Source* a2) {
    u32 v0 = a2->unk_1DC;
    f_DllWazaOboe_00000560(unk_20, v0, 0);
    f_DllWazaOboe_00000568(unk_20, v0, 3);
}

}
}
