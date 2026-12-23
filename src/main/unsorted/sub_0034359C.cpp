#include "types.h"

// fills in the panes of an entry. All names are guesses.

struct Unk_Table {
    u32 panes[8];
};

struct Unk_Page {
    u8 pad_0[0xc];
    u32 unk_C;
    u32 unk_10;
    bool unk_14;
    u8 pad_15[0xb];
    u32 unk_20;
    u32 unk_24;
};

extern "C" {
void* sub_00407EC8(void*);
void* sub_0033B920(void*);
void sub_0034AF28(void*, u32, u32);
void sub_0034B07C(void*, u32, u32);
void sub_00361A10(void*, u32, u32, u32);
void sub_0033DD4C(void*, u32, u32, u32);
void sub_00362580(void*, u32, u32, u32, u32, u32);
}

static inline void SetMode(const Unk_Page* page, void* view, u32 pane) {
    void* other = sub_0033B920(view);
    if (page->unk_14) {
        sub_0034AF28(other, pane, 0);
    } else {
        sub_0034B07C(other, pane, 0);
    }
}

//! 0x0034359C sub_0034359C
extern "C" void sub_0034359C(const Unk_Page* page, void* view, u32 layout, const Unk_Table* table) {
    void* drawer = sub_00407EC8(view);
    SetMode(page, view, table->panes[0]);
    sub_00361A10(drawer, layout, table->panes[1], 1);
    sub_00361A10(drawer, layout, table->panes[2], 1);
    sub_00361A10(drawer, layout, table->panes[4], 1);
    sub_00361A10(drawer, layout, table->panes[5], 1);
    sub_00361A10(drawer, layout, table->panes[6], 1);
    sub_00361A10(drawer, layout, table->panes[7], 0);
    sub_0033DD4C(view, layout, table->panes[3], page->unk_C);
    sub_00362580(drawer, 0, page->unk_20, 6, 0, 1);
    sub_0033DD4C(view, layout, table->panes[4], page->unk_24);
}
