#include "DllBattle/BattleView.h"

// The view is left: what it still has open is taken away (all names are guesses).

extern "C" void f_DllBattle_00000228(void* allocation);

static void Hide(Unk_ViewPane* pane) {
    pane->unk_B7 &= 0xFE;
}

//! DllBattle:0x000421DC f_DllBattle_000421DC
extern "C" void f_DllBattle_000421DC(Unk_View* view) {
    data_DllBattle_00109364.Set(0x71);
    view->unk_6 = 1;
    Unk_ViewOwner* first = view->v15();
    void* none = 0;
    if (first != 0) {
        Unk_ViewOwner* owner = view->v15();
        if (owner->unk_1F8 != 0) {
            f_DllBattle_00000228(owner->unk_1F8);
            owner->unk_1F8 = none;
        }
    }
    if (view->v54()) {
        Unk_ViewData* data = view->data;
        if (!data->message.window->v92()) {
            Hide(data->message.unk_C4);
            Hide(data->message.unk_C8);
        }
    }
}
