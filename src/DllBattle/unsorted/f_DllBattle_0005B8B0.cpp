#include "DllBattle/PanelSource.h"

// hands the kind of its source to a panel. All names are guesses.

struct Unk_Panel {
    u8 pad_0[0x10];
    Unk_PanelSource* source;
    void* unk_14;
};

extern "C" void f_DllBattle_0005B8D4(void*, u8);

//! DllBattle:0x0005B8B0 f_DllBattle_0005B8B0
extern "C" void f_DllBattle_0005B8B0(Unk_Panel* panel) {
    f_DllBattle_0005B8D4(panel->unk_14, panel->source->GetKind());
}
