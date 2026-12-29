// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_000D2C38.cpp
#include "DllBattle/BattleView.h"

extern "C" void f_DllBattle_00076BEC(void* object, u32 value);

// passes what the view's method 83 answers for the argument, with the object at +0x14, to f_DllBattle_00076BEC
// (slot 16 of btl::BattleViewSystem)
//! DllBattle:0x000D2C38 f_DllBattle_000D2C38
extern "C" void f_DllBattle_000D2C38(Unk_View* view, u32 a) {
    f_DllBattle_00076BEC(view->unk_14, view->v83(a));
}
