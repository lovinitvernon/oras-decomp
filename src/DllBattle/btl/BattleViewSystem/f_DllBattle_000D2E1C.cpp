// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_000D2E1C.cpp
#include "types.h"

// btl::BattleViewSystem slot 18; the layout and the callee types are guesses.
struct Unk_Rule;

struct Unk_ViewSystem_D2E1C {
    virtual void v00();
    u8 unk_4[8];
    Unk_Rule* rule;
    u8 unk_10[4];
    void* view;
};

extern "C" {
u8 f_DllBattle_000D1E74(Unk_Rule*);
void f_DllBattle_0005B8D4(void*, u8);
}

//! DllBattle:0x000D2E1C f_DllBattle_000D2E1C
extern "C" void f_DllBattle_000D2E1C(Unk_ViewSystem_D2E1C* me) {
    f_DllBattle_0005B8D4(me->view, f_DllBattle_000D1E74(me->rule));
}
