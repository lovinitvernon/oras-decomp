#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, DllBattleMatch:0x000196E4, is not
// matched yet: the compiler orders its two returns differently there.
// ResultView is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllBattleMatch_0000035C(u32, u32, u32);
}

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
};

namespace netapp {
namespace battle_match {

class Unk_ResultViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x58];
    u32 unk_5C;
    u8 pad_60[0x1c];
    u32 unk_7C;
    u32 unk_80;
};

class Unk_ResultViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual bool Handle2(u32 a1);
};

class ResultView : public Unk_ResultViewBase, public Unk_ResultViewListener {
public:
    virtual bool Handle2(u32 a1);

    Unk_Object* unk_88;
};

//! DllBattleMatch:0x0000258C _ZN6netapp12battle_match10ResultView7Handle2Ej
bool ResultView::Handle2(u32 a1) {
    if (unk_88 != 0 && f_DllBattleMatch_0000035C(unk_5C, 0, unk_7C) && f_DllBattleMatch_0000035C(unk_5C, 1, unk_80) && a1 == 0x107) {
        unk_88->Vf3();
        return false;
    }
    return true;
}

}
}
