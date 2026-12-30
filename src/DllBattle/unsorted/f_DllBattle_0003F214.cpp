// file: src/main/unsorted/f_DllBattle_0003F214.cpp
//! DllBattle:0x0003F214 f_DllBattle_0003F214
#include "DllBattle/PanelSetup.h"

// Guessed names and types for a panel owned by the battle view.
struct PanelOwner {
    virtual ~PanelOwner();
};

struct PanelView {
    u8 unk_0[0x94C];
    Unk_PanelBase panel;
    PanelOwner* owner;
    void* work;
    void* allocation;
};

extern "C" {
void f_DllBattle_00001120(void* work);
void f_DllBattle_00001128(void* work);
void f_DllBattle_00000228(void* allocation);
void f_DllBattle_000648E8(Unk_PanelBase* panel, PanelView* view);
}

static void ReleasePanel(PanelView* view) {
    if (view->work) {
        f_DllBattle_00001120(view->work);
        f_DllBattle_00001128(view->work);
    }
    f_DllBattle_00000228(view->allocation);
    if (view->owner) {
        delete view->owner;
        view->owner = 0;
    }
    view->work = 0;
    f_DllBattle_000648E8(&view->panel, view);
}

extern "C" bool f_DllBattle_0003F214(PanelView* view) {
    if (view->owner) {
        ReleasePanel(view);
    }
    return true;
}
