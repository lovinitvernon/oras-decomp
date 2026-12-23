#include "types.h"

// shows the title and the text of a page, and the panes that go with its mode. All names are guesses.

struct Unk_Table {
    u32 panes[8];
};

struct Unk_Page {
    u8 pad_0[0x14];
    s8 unk_14;
    u8 pad_15[0xc];
    u8 kind;
    u8 number;
};

extern "C" {
extern const u16 data_0058BC7C[];
extern const u16* const data_005F4F38[];
void* sub_00407EC8(void*);
void* sub_0033B920(void*);
void sub_0034AF28(void*, u32, u32);
void sub_0034B07C(void*, u32, u32);
void sub_00361A10(void*, u32, u32, u32);
void sub_0033DD4C(void*, u32, u32, u32);
}

static u8 GetKind(const Unk_Page* page) {
    return page->kind;
}

static u8 GetNumber(const Unk_Page* page) {
    return page->number;
}

static inline void SetMode(const Unk_Page* page, void* view, u32 pane) {
    void* other = sub_0033B920(view);
    if (page->unk_14) {
        sub_0034AF28(other, pane, 0);
    } else {
        sub_0034B07C(other, pane, 0);
    }
}

static u32 GetTitle(const Unk_Page* page) {
    return data_0058BC7C[GetKind(page)];
}

static u32 GetText(const Unk_Page* page) {
    return data_005F4F38[GetKind(page)][GetNumber(page)];
}

//! 0x00342AFC sub_00342AFC
extern "C" void sub_00342AFC(const Unk_Page* page, void* view, u32 layout, const Unk_Table* table) {
    void* drawer = sub_00407EC8(view);
    u32 title = GetTitle(page);
    u32 text = GetText(page);
    SetMode(page, view, table->panes[0]);
    sub_00361A10(drawer, layout, table->panes[1], 1);
    sub_00361A10(drawer, layout, table->panes[2], 1);
    sub_00361A10(drawer, layout, table->panes[4], 1);
    sub_00361A10(drawer, layout, table->panes[5], 1);
    sub_00361A10(drawer, layout, table->panes[6], !page->unk_14);
    sub_00361A10(drawer, layout, table->panes[7], page->unk_14);
    sub_0033DD4C(view, layout, table->panes[3], title);
    sub_0033DD4C(view, layout, table->panes[4], text);
}
