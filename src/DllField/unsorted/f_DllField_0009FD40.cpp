// file: src/main/unsorted/f_DllField_0009FD40__DllField_0x0009FD40.cpp
#include "types.h"
// Shows the three pokemon that the page's shelf holds. All names are guesses.
struct Unk_Heap;
struct Unk_Files { u8 unk_0[0x10F0]; void* first; void* second; void* third; void* last; };
struct Unk_View { u8 unk_0[0x48]; Unk_Files* files; };
struct Unk_Icon {
    Unk_Heap* heap;
    void* pane;
    void* normal;
    void* chosen;
    s32 none;
    bool isShown;
    bool unk_15;
    bool unk_16;
};
extern "C" {
void* f_DllField_00000F40(Unk_Heap* heap, u32 at);
void f_DllField_00000F48(void* layout, Unk_Heap* heap, u32 a, void* first, void* third, u32 none);
u32 f_DllField_00004480(Unk_Heap* heap, u32 at);
void* f_DllField_00004478(Unk_Heap* heap);
void* f_DllField_00004488(void* table, u32 kind);
void f_DllField_00004D50(Unk_View* view, Unk_Heap* heap, void* pane, void* first, void* third, u32 a, u32 b);
void f_DllField_00004D58(Unk_View* view, const Unk_Icon* icon);
void f_DllField_00004D00(Unk_View* view, Unk_Heap* heap, void* pane, u32 a);
void* f_DllField_00004D10(void* game);
void f_DllField_00004D18(void* list, void* a);
}
struct Unk_Page {
    u8 unk_0[0x14];
    void* game;
    Unk_Heap* heap;
    u8 unk_1C[0x18];
    Unk_View* view;
    u8 unk_38[0xA74];
    void* pane;
    u32 unk_AB0;
    void* icon;
    u8 isOpen;
    u8 isLate;
    u8 unk_ABA[0x2A];
    void* layouts[2];
    u8 unk_AEC[0xD4];
    void* list;
};
//! DllField:0x0009FD40 f_DllField_0009FD40 set=fpreg
static void Fill(Unk_Page* me) {
    for (u32 i = 0; i < 2; i++) {
        void* third = f_DllField_00000F40(me->heap, 2);
        void* first = f_DllField_00000F40(me->heap, 0);
        f_DllField_00000F48(me->layouts[i], me->heap, 0, first, third, 0xFFFF);
    }
}
template <u32 at>
static void* GetTexture(const Unk_Page* me) {
    u32 kind = f_DllField_00004480(me->heap, at);
    return f_DllField_00004488(f_DllField_00004478(me->heap), kind);
}
template <u32 at>
static void* GetFile(Unk_Page* me) {
    Unk_Files* files = me->view->files;
    u32 kind = f_DllField_00004480(me->heap, at);
    switch (kind) {
    case 0:
        return files->first;
    case 1:
        return files->second;
    case 2:
        return files->third;
    default:
        return files->last;
    }
}
extern "C" void f_DllField_0009FD40(Unk_Page* me) {
    if (!me->isOpen) {
        return;
    }
    if (!me->isLate) {
        Fill(me);
    }
    {
        void* third = GetTexture<2>(me);
        void* first = GetTexture<0>(me);
        f_DllField_00004D50(me->view, me->heap, me->pane, first, third, 0xB, 0);
    }
    {
        void* third = GetTexture<2>(me);
        void* first = GetTexture<0>(me);
        f_DllField_00004D50(me->view, me->heap, me->icon, first, third, 0xD, 0);
    }
    Unk_Icon icon;
    icon.heap = me->heap;
    icon.pane = me->icon;
    icon.normal = GetFile<0>(me);
    icon.chosen = GetFile<2>(me);
    icon.none = -1;
    icon.isShown = true;
    icon.unk_15 = false;
    icon.unk_16 = false;
    f_DllField_00004D58(me->view, &icon);
    f_DllField_00004D00(me->view, me->heap, me->pane, 0);
    if (me->isLate == 1) {
        Fill(me);
    }
    if (me->list != 0) {
        f_DllField_00004D18(me->list, f_DllField_00004D10(me->game));
    }
}
