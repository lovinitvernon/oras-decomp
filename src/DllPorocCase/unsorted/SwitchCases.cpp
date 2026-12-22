#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllPorocCase_00000B44(void*);
}

struct Unk_PaneA {
    u8 pad_0[0x304];
    void* unk_304;
    void* unk_308;
};

struct Unk_PaneB {
    u8 pad_0[0x4];
    void* unk_4;
    void* unk_8;
};

struct Unk_Panes {
    u8 pad_0[0x20];
    Unk_PaneA* unk_20;
    Unk_PaneB* unk_24;
    s8 unk_28;
};

//! DllPorocCase:0x0000B494 f_DllPorocCase_0000B494
extern "C" void f_DllPorocCase_0000B494(Unk_Panes* object) {
    switch (object->unk_28) {
    case 3:
    case 4:
    case 5:
        {
            Unk_PaneA* pane = object->unk_20;
            f_DllPorocCase_00000B44(pane->unk_308);
            f_DllPorocCase_00000B44(pane->unk_304);
            break;
        }
    case 6:
    case 7:
    case 8:
        {
            Unk_PaneB* pane = object->unk_24;
            f_DllPorocCase_00000B44(pane->unk_8);
            f_DllPorocCase_00000B44(pane->unk_4);
            break;
        }
    }
}
