#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 132
// bytes first. The first base's vtable uses DllBattleMatch:0x0001932C, matched in
// src/DllBattleMatch/generated/tiny_000.cpp.
// netapp::battle_match::YesnoView is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllBattleMatch_0000035C(u32, u32, u32);
u32 f_DllBattleMatch_00000364(u32, u32, u32);
}

class Unk_Target88 {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};

namespace netapp {
namespace battle_match {

class Unk_YesnoViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x58];
    u32 unk_5C;
    u8 pad_60[0x1c];
    u32 unk_7C;
    u32 unk_80;
};

class Unk_YesnoViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual bool Handle6(u32 a1);
};

class YesnoView : public Unk_YesnoViewBase, public Unk_YesnoViewListener {
public:
    virtual bool Handle6(u32 a1);

    Unk_Target88* unk_88;
};

//! DllBattleMatch:0x00019C0C _ZThn132_N6netapp12battle_match9YesnoView7Handle6Ej
bool YesnoView::Handle6(u32 a1) {
    if (unk_88 != 0 && f_DllBattleMatch_0000035C(unk_5C, 0, unk_7C) && f_DllBattleMatch_0000035C(unk_5C, 1, unk_80) && f_DllBattleMatch_00000364(a1, 0x10, 0)) {
        unk_88->Vf2();
        return false;
    }
    return true;
}

}
}
