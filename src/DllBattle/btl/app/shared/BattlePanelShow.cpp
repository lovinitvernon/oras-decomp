#include "types.h"

// Shows or hides the panel of the lower screen; it stays hidden while the panels are off (all names are guesses).

struct Unk_Node {
    u8 unk_0[0xB7];
    u8 shown;
};

struct Unk_NodeOwner {
    u8 unk_0[0xC];
    void* model;
};

struct Unk_Screen {
    bool off;
    u8 unk_1[0xB];
    Unk_NodeOwner* owner;
};

extern "C" {
extern Unk_Screen data_DllBattle_00104BC8;
Unk_Node* f_DllBattle_00000540(void* model, u32 i);
}

static void Show(void* model, bool shown) {
    if (model != 0) {
        Unk_Node* node = f_DllBattle_00000540(model, 0);
        node->shown &= 0xFE;
        node->shown |= shown;
    }
}

//! DllBattle:0x0005BB9C f_DllBattle_0005BB9C
extern "C" void f_DllBattle_0005BB9C(bool shown) {
    if (data_DllBattle_00104BC8.off) {
        Show(data_DllBattle_00104BC8.owner->model, false);
    } else {
        Show(data_DllBattle_00104BC8.owner->model, shown);
    }
}
