#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// ViewWork is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattlePartySelect_00000190(void*, u32);
}

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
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
    virtual bool Handle2(u32 a1);
};

class ViewWork : public Unk_ViewWorkBase, public Unk_ViewWorkListener {
public:
    virtual bool Handle2(u32 a1);

    u8 pad_78[0x4];
    Unk_Object* unk_7C;
};

//! DllBattlePartySelect:0x00000F68 _ZN3app19battle_party_select8ViewWork7Handle2Ej
//! DllBattlePartySelect:0x00001694 _ZThn116_N3app19battle_party_select8ViewWork7Handle2Ej
bool ViewWork::Handle2(u32 a1) {
    if (unk_7C != 0) {
        switch (a1) {
        case 0x12:
            unk_7C->Vf0();
            return false;
        case 0x15:
            unk_7C->Vf1();
            f_DllBattlePartySelect_00000190(this, 0);
            return false;
        case 0x18:
            unk_7C->Vf2();
            f_DllBattlePartySelect_00000190(this, 0);
            return false;
        }
    }
    return true;
}

}
}
