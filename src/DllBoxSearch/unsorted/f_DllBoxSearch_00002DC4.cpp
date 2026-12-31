// file: src/main/unsorted/f_DllBoxSearch_00002DC4__DllBoxSearch_0x00002DC4.cpp
#include "types.h"
// All type and field names in this file are guesses.
//! DllBoxSearch:0x00002DC4 f_DllBoxSearch_00002DC4 set=fpreg
struct Unk_SearchView { u32 unk_0; void* text; };
struct Unk_SearchRow { u32 pane; u32 unk_4[6]; };
struct Unk_SearchWork {
    Unk_SearchView* view;
    u8 pad_4[0x44];
    void* names;
    u8 pad_4C[0x18];
    u32 ids[27];
    u8 kind;
    u8 group;
    u8 language;
};
struct Unk_SearchProc { u8 pad_0[0x28]; Unk_SearchWork* work; };
extern "C" {
extern const u32* const data_DllBoxSearch_00006060[];
extern const u32 data_DllBoxSearch_000063E4[];
extern const Unk_SearchRow data_DllBoxSearch_00006088[];
void f_DllBoxSearch_00000190(void*, u32, u32, u32);
void f_DllBoxSearch_000001B8(u32, u32, u32);
u32 f_DllBoxSearch_00000270();
void f_DllBoxSearch_00000390(void*, u32);
u32 f_DllBoxSearch_000002F0(void*);
void f_DllBoxSearch_00003488(Unk_SearchProc*, u32, u32);
void f_DllBoxSearch_00003AA0(Unk_SearchProc*, u32, u32);
void f_DllBoxSearch_00000198(void*, u32, u32, u32);
}
static void SetText(Unk_SearchView* view, u32 text) {
    f_DllBoxSearch_00000190(view->text, 0, 0x10E, text);
}
static void SetTitle(Unk_SearchView* view, u32 kind, u32 group) {
    if (group == 10 || group == 11) {
        switch (kind) {
        case 0: SetText(view, 0x9E); break;
        case 3: SetText(view, 0xA2); break;
        case 5: SetText(view, 0xA5); break;
        default: f_DllBoxSearch_000001B8(0, 0, 0); break;
        }
    } else {
        SetText(view, data_DllBoxSearch_000063E4[group]);
    }
}
static void FillNames(Unk_SearchProc* me, u32 language, u32 count) {
    Unk_SearchWork* work = me->work;
    if (f_DllBoxSearch_00000270() == 1) {
        if (language >= 10) {
            f_DllBoxSearch_000001B8(0, 0, 0);
            language = 0;
        }
        const u32* rows = data_DllBoxSearch_00006060[language];
        for (u32 i = 0; i < count; i++) {
            f_DllBoxSearch_00000390(work->names, rows[i]);
            work->ids[i] = f_DllBoxSearch_000002F0(work->names);
        }
    } else {
        work->ids[0] = 1;
        for (u32 i = 1; i < count; i++) {
            f_DllBoxSearch_00000390(work->names, i - 1);
            work->ids[i] = f_DllBoxSearch_000002F0(work->names);
        }
    }
}
static u32 GetCount(u32 language) {
    u32 count = 5;
    switch (language) {
    case 7: count = 3; break;
    case 9: count = 1; break;
    }
    return count;
}
static u32 GetLetters() {
    switch (f_DllBoxSearch_00000270()) {
    case 1: return 10;
    case 8: return 14;
    default: return 26;
    }
}

static void Show(Unk_SearchView* view, const u32& group, u32 pane, u32 on) {
    f_DllBoxSearch_00000198(view->text, group, pane, on);
}
extern "C" void f_DllBoxSearch_00002DC4(Unk_SearchProc* me, u32 group) {
    Unk_SearchWork* work = me->work;
    work->group = group;
    SetTitle(work->view, work->kind, group);
    if (group == 10) {
        u32 language = work->language;
        u32 count = GetCount(language);
        if (work->kind == 0) {
            FillNames(me, language, count);
        } else if (work->kind == 3) {
            f_DllBoxSearch_00003488(me, language, count);
        } else if (work->kind == 5) {
            f_DllBoxSearch_00003AA0(me, language, count);
        } else {
            f_DllBoxSearch_000001B8(0, 0, 0);
        }
    } else if (f_DllBoxSearch_00000270() != 1 && group == 11) {
        u32 count = GetLetters() + 1;
        switch (work->kind) {
        case 0: FillNames(me, work->language, count); break;
        case 3: f_DllBoxSearch_00003488(me, work->language, count); break;
        case 5: f_DllBoxSearch_00003AA0(me, work->language, count); break;
        default: f_DllBoxSearch_000001B8(0, 0, 0); break;
        }
    }
    for (u32 i = 0; i < 9; i++) {
        Show(work->view, 1, data_DllBoxSearch_00006088[i].pane, 0);
    }
}
