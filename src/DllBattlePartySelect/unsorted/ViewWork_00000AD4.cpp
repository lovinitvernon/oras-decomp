#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// ViewWork is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_Row;
u32 f_DllBattlePartySelect_00000268(u32, u32, u32);
u32 f_DllBattlePartySelect_00000270(void*);
void f_DllBattlePartySelect_00000278(u32, u32);
void f_DllBattlePartySelect_00000B98(void*, s32);
extern const Unk_Row data_DllBattlePartySelect_00002064[];
}

class Unk_Row {
public:
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
};

namespace app {
namespace battle_party_select {

class Unk_ViewWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_ViewWorkListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual bool Handle6(u32 a1);
};

class ViewWork : public Unk_ViewWorkBase, public Unk_ViewWorkListener {
public:
    virtual bool Handle6(u32 a1);

    u8 pad_78[0x10];
    u32 unk_88;
    u8 pad_8C[0x3];
    u8 unk_8F;
};

//! DllBattlePartySelect:0x00000AD4 _ZN3app19battle_party_select8ViewWork7Handle6Ej
//! DllBattlePartySelect:0x000015C0 _ZThn116_N3app19battle_party_select8ViewWork7Handle6Ej
bool ViewWork::Handle6(u32 a1) {
    if (unk_8F == 0 && f_DllBattlePartySelect_00000268(a1, 0x10, 0)) {
        f_DllBattlePartySelect_00000278(f_DllBattlePartySelect_00000270(this), data_DllBattlePartySelect_00002064[unk_88].unk_0);
        unk_8F = 1;
        return false;
    }
    if (unk_8F == 0) {
        if (f_DllBattlePartySelect_00000268(a1, 4, 0)) {
            f_DllBattlePartySelect_00000B98(this, -1);
        }
        if (f_DllBattlePartySelect_00000268(a1, 8, 0)) {
            f_DllBattlePartySelect_00000B98(this, 1);
        }
    }
    return true;
}

}
}
