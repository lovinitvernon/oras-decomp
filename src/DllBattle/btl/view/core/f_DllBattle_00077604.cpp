// file: src/DllBattle/btl/view/core/f_DllBattle_00077604.cpp
#include "DllBattle/BattleView.h"

extern "C" bool f_DllBattle_000AC00C(Unk_ViewData* data, u32 value);
extern "C" void f_DllBattle_0004E1BC(void* owner);

// one step of the view (guessed): once the data takes the value at +0x770, starts the part at +0x144 of the data
//! DllBattle:0x00077604 f_DllBattle_00077604
extern "C" bool f_DllBattle_00077604(Unk_View* view) {
    data_DllBattle_00109364.Set(0xAED);
    if (!f_DllBattle_000AC00C(view->data, view->unk_770)) {
        return false;
    }
    f_DllBattle_0004E1BC(view->data->unk_144);
    return true;
}
