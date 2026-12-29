#include "DllBattle/Menus.h"

// The menus that ask for a move, for one, two or three pokemon: their buttons, rows and animations (guesses).

struct Unk_MoveMenu : Unk_Menu {
    u8 unk_D4[0xE];
    u8 chosen_E2;
    u8 kind_E3;
    u8 move_E4;
    u8 unk_E5[0xB];
    u32 unk_F0;
    void* layout_F4;
    void* file_F8;
    void* buttons_FC;
    u8 unk_100[0x4];
    u8 state_104;
    u8 next_105;
    u8 at_106;
    u8 unk_107[0x1];
    void* given_108;
};

struct Unk_MoveRow {
    u8 slot;
    u8 button8;
    u8 unk_2[2];
    u32 button;
    u32 unk_8;
    u32 panes[6];
    u8 bar;
    u8 bar1;
    u8 bar2;
    u8 unk_27;
    u8 unk_28[0x40];
};

struct Unk_MoveRowB {
    u8 slot;
    u8 button;
    u8 unk_2[6];
    u32 panes[6];
    u8 bar;
    u8 bar1;
    u8 unk_22[2];
    u8 unk_24[0x40];
};

struct Unk_PlaceRow {
    u8 kind;
    u8 unk_1[3];
    u32 button;
    u8 unk_8[0xE];
    u8 at;
    u8 unk_17[9];
};

struct Unk_LoadArgs {
    u8 unk_0[0x78];
};

extern "C" {
extern const Unk_PlaceRow data_DllBattle_000D8FC0[];
extern const Unk_MoveRowB data_DllBattle_000D90A0[];
extern const u32 data_DllBattle_000D9384[];
extern const Unk_MenuButton data_DllBattle_000D9468[];
extern const Unk_MoveRow data_DllBattle_000D9528[];
extern const u32 data_DllBattle_000D9840[];
extern const Unk_MenuButton data_DllBattle_000D9924[];
extern const Unk_MoveRow data_DllBattle_000D99FC[];
extern const u32 data_DllBattle_00104D2C[];
extern const u32 data_DllBattle_00104D50[];
void f_DllBattle_00000958(Unk_LoadArgs*, void*, u32, u32);
void* f_DllBattle_00000B70(void*, void*, const Unk_LoadArgs*, u32, u32, u32);
void f_DllBattle_00000B78(void*, void*, u32);
void f_DllBattle_00000BA0(Unk_LoadArgs*);
void f_DllBattle_00001720(void*, void*, u32, void*, u32, u32, u32, u32, u32, u32, void*);
void* f_DllBattle_000018B0(void*, void*, void*, void*, u32, const void*, u32, u32, const void*, u32, u32, u32);
bool f_DllBattle_00001BA8(void*);
u32 f_DllBattle_00001BB0(void*);
void* f_DllBattle_00001CA0(void*, void*, void*, u32, u32);
void f_DllBattle_000565E4(void*, void*, u32);
void f_DllBattle_000576A0(void*, void*);
void f_DllBattle_00057C44(void*, void*, u32);
void f_DllBattle_00057E3C(void*, void*);
void f_DllBattle_00057EE0(void*, void*);
void f_DllBattle_000995C0(void*);
void f_DllBattle_0009D734(void*);
void f_DllBattle_0009D968(void*);
}

//! DllBattle:0x0009D690 f_DllBattle_0009D690 set=fpreg
extern "C" void f_DllBattle_0009D690(Unk_MoveMenu* me) {
    for (u32 i = 0; i < 8; i++) {
        void* heap = me->heap;
        const Unk_MenuButton* b = &data_DllBattle_000D9468[i];
        f_DllBattle_00001720(me->buttons_FC, heap, b->id, me->layout_F4, b->pane, b->x, b->y, b->w, b->h, b->kind,
                             &me->unk_F0);
        if (me->client == 0 || !me->client->v34()) {
            f_DllBattle_000016D8(me->buttons_FC, i, data_DllBattle_000D9468[i].sound);
        }
    }
}

//! DllBattle:0x0009E934 f_DllBattle_0009E934 set=fpreg
extern "C" void f_DllBattle_0009E934(Unk_MoveMenu* me) {
    for (u32 i = 0; i < 9; i++) {
        void* heap = me->heap;
        const Unk_MenuButton* b = &data_DllBattle_000D9924[i];
        f_DllBattle_00001720(me->buttons_FC, heap, b->id, me->layout_F4, b->pane, b->x, b->y, b->w, b->h, b->kind,
                             &me->unk_F0);
        if (me->client == 0 || !me->client->v34()) {
            f_DllBattle_000016D8(me->buttons_FC, i, data_DllBattle_000D9924[i].sound);
        }
    }
}

//! DllBattle:0x0009D870 f_DllBattle_0009D870
extern "C" void f_DllBattle_0009D870(Unk_MoveMenu* me, u32 i) {
    const Unk_MoveRow* rows = data_DllBattle_000D9528;
    const Unk_MoveRow* row = &rows[i];
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[0], 0);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[1], 0);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[2], 0);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[3], 0);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[4], 0);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[5], 0);
    f_DllBattle_000016E8(me->texts, me->layout_F4, row->bar2, 1, 1);
    f_DllBattle_000016E8(me->texts, me->layout_F4, row->bar, 1, 1);
    f_DllBattle_00001700(me->texts, me->layout_F4, row->bar, 0);
    f_DllBattle_000016F8(me->texts, me->layout_F4, row->bar, 0);
}

//! DllBattle:0x0009EB14 f_DllBattle_0009EB14
extern "C" void f_DllBattle_0009EB14(Unk_MoveMenu* me, u32 i) {
    const Unk_MoveRow* rows = data_DllBattle_000D99FC;
    const Unk_MoveRow* row = &rows[i];
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[0], 0);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[1], 0);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[2], 0);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[3], 0);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[4], 0);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[5], 0);
    f_DllBattle_000016E8(me->texts, me->layout_F4, row->bar, 1, 1);
    f_DllBattle_00001700(me->texts, me->layout_F4, row->bar, 0);
    f_DllBattle_000016F8(me->texts, me->layout_F4, row->bar, 0);
}

//! DllBattle:0x0009DC90 f_DllBattle_0009DC90
extern "C" void f_DllBattle_0009DC90(Unk_MoveMenu* me, u32 i) {
    const Unk_MoveRow* rows = data_DllBattle_000D9528;
    const Unk_MoveRow* row = &rows[i];
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[0], 1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[1], 1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[2], 1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[3], 1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[4], 1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[5], 1);
    f_DllBattle_000016E8(me->texts, me->layout_F4, row->bar1, 1, 1);
}

//! DllBattle:0x000998CC f_DllBattle_000998CC
extern "C" void f_DllBattle_000998CC(Unk_MoveMenu* me, u32 i) {
    const Unk_MoveRowB* rows = data_DllBattle_000D90A0;
    const Unk_MoveRowB* row = &rows[i];
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[0], 1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[1], 1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[2], 1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[3], 1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[4], 1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, row->panes[5], 1);
    f_DllBattle_000016E8(me->texts, me->layout_F4, row->bar1, 1, 1);
}

static void Go(Unk_MoveMenu* me, u8 state, u8 next) {
    switch (state) {
        case 0:
            f_DllBattle_00001608(me->buttons_FC);
            break;
        case 1:
        case 2:
            f_DllBattle_00001610(me->buttons_FC);
            break;
    }
    me->state_104 = state;
    me->next_105 = next;
}

static bool Playing(Unk_MoveMenu* me) {
    return me->at_106 < 0x87 && !f_DllBattle_00001D70(me->texts, me->layout_F4, me->at_106);
}

static void Next(Unk_MoveMenu* me) {
    f_DllBattle_000016E0(me->texts, me->layout_F4, me->at_106);
    Go(me, me->next_105, 3);
}

static void Step(Unk_MoveMenu* me) {
    if (Playing(me)) {
        return;
    }
    Next(me);
}

static void Run(Unk_MoveMenu* me) {
    switch (me->state_104) {
        case 0:
            f_DllBattle_0009D968(me);
            break;
        case 1:
            Step(me);
            break;
    }
}

//! DllBattle:0x0009E170 f_DllBattle_0009E170
extern "C" void f_DllBattle_0009E170(Unk_MoveMenu* me) {
    f_DllBattle_0009D734(me);
    f_DllBattle_00001B90(me->buttons_FC);
    Run(me);
    if (me->state_104 == 2) {
        if (me->kind_E3 == 8) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = true;
    }
}

//! DllBattle:0x0009912C f_DllBattle_0009912C set=fpreg
extern "C" void f_DllBattle_0009912C(Unk_MoveMenu* me) {
    switch (me->state_104) {
        case 0:
            if (me->chosen_E2 != 0) {
                f_DllBattle_000995C0(me);
                return;
            }
            if (f_DllBattle_00001BA8(me->buttons_FC)) {
                s32 i = 0;
                for (; i < 0xA; i++) {
                    if (data_DllBattle_000D8FC0[i].button == static_cast<u8>(f_DllBattle_00001BB0(me->buttons_FC))) {
                        break;
                    }
                }
                me->kind_E3 = data_DllBattle_000D8FC0[i].kind;
                me->move_E4 = i;
                me->at_106 = data_DllBattle_000D8FC0[i].at;
                Go(me, 1, 2);
            }
            break;
        case 1:
            Step(me);
            break;
    }
}

static void* File(Unk_MoveMenu* me) {
    void* files = me->files;
    u32 file = data_DllBattle_00104BC8.fourth;
    if (file == 0xFFFF) {
        file = me->fourth;
    }
    return f_DllBattle_00000508(files, file);
}

//! DllBattle:0x0005426C f_DllBattle_0005426C set=fpreg
extern "C" void f_DllBattle_0005426C(Unk_MoveMenu* me, bool on) {
    f_DllBattle_000016E0(me->texts, me->layout_F4, 0xD);
    f_DllBattle_000016E0(me->texts, me->layout_F4, 0xC);
    f_DllBattle_000016E0(me->texts, me->layout_F4, 0xE);
    if (on) {
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5E, 0x1);
        {
            void* to = f_DllBattle_00001020(me->layout_F4, 4);
            Unk_TextColor made;
            f_DllBattle_00001668(&made, File(me), 7);
            f_DllBattle_00064AAC(to, 0, &made);
        }
        f_DllBattle_000016E8(me->texts, me->layout_F4, 0xD, 0x1, 0x1);
        f_DllBattle_000016E8(me->texts, me->layout_F4, 0xE, 0x1, 0x1);
    } else {
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5E, 0x0);
        f_DllBattle_000565E4(me, me->layout_F4, 4);
        f_DllBattle_000016E8(me->texts, me->layout_F4, 0xC, 0x1, 0x1);
    }
}

//! DllBattle:0x00054DD4 f_DllBattle_00054DD4 set=fpreg
extern "C" void f_DllBattle_00054DD4(Unk_MoveMenu* me, bool on) {
    f_DllBattle_000016E0(me->texts, me->layout_F4, 0xD);
    f_DllBattle_000016E0(me->texts, me->layout_F4, 0xC);
    f_DllBattle_000016E0(me->texts, me->layout_F4, 0xE);
    if (on) {
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5E, 0x1);
        {
            void* to = f_DllBattle_00001020(me->layout_F4, 4);
            Unk_TextColor made;
            f_DllBattle_00001668(&made, File(me), 7);
            f_DllBattle_00064AAC(to, 0, &made);
        }
        f_DllBattle_000016E8(me->texts, me->layout_F4, 0xD, 0x1, 0x1);
        f_DllBattle_000016E8(me->texts, me->layout_F4, 0xE, 0x1, 0x1);
    } else {
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5E, 0x0);
        f_DllBattle_000565E4(me, me->layout_F4, 4);
        f_DllBattle_000016E8(me->texts, me->layout_F4, 0xC, 0x1, 0x1);
    }
}

//! DllBattle:0x000564BC f_DllBattle_000564BC set=fpreg
extern "C" void f_DllBattle_000564BC(Unk_MoveMenu* me, bool on) {
    f_DllBattle_000016E0(me->texts, me->layout_F4, 0xD);
    f_DllBattle_000016E0(me->texts, me->layout_F4, 0xC);
    f_DllBattle_000016E0(me->texts, me->layout_F4, 0xE);
    if (on) {
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5E, 0x1);
        {
            void* to = f_DllBattle_00001020(me->layout_F4, 4);
            Unk_TextColor made;
            f_DllBattle_00001668(&made, File(me), 7);
            f_DllBattle_00064AAC(to, 0, &made);
        }
        f_DllBattle_000016E8(me->texts, me->layout_F4, 0xD, 0x1, 0x1);
        f_DllBattle_000016E8(me->texts, me->layout_F4, 0xE, 0x1, 0x1);
    } else {
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5E, 0x0);
        f_DllBattle_000565E4(me, me->layout_F4, 4);
        f_DllBattle_000016E8(me->texts, me->layout_F4, 0xC, 0x1, 0x1);
    }
}

//! DllBattle:0x00054394 f_DllBattle_00054394
extern "C" void f_DllBattle_00054394(Unk_MoveMenu* me) {
    f_DllBattle_000016B0(me->texts, me->layout_F4, 0x53, 0x1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5C, 0x1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5E, 0x1);
    f_DllBattle_000565E4(me, me->layout_F4, 4);
    {
        void* to = f_DllBattle_00001020(me->layout_F4, 0x5C);
        Unk_TextColor made;
        f_DllBattle_00001668(&made, File(me), 6);
        f_DllBattle_00064AAC(to, 0, &made);
    }
    f_DllBattle_000016E8(me->texts, me->layout_F4, 0xC, 0x1, 0x1);
}

//! DllBattle:0x00054EFC f_DllBattle_00054EFC
extern "C" void f_DllBattle_00054EFC(Unk_MoveMenu* me) {
    f_DllBattle_000016B0(me->texts, me->layout_F4, 0x53, 0x1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5C, 0x1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5E, 0x1);
    f_DllBattle_000565E4(me, me->layout_F4, 4);
    {
        void* to = f_DllBattle_00001020(me->layout_F4, 0x5C);
        Unk_TextColor made;
        f_DllBattle_00001668(&made, File(me), 6);
        f_DllBattle_00064AAC(to, 0, &made);
    }
    f_DllBattle_000016E8(me->texts, me->layout_F4, 0xC, 0x1, 0x1);
}

//! DllBattle:0x00056648 f_DllBattle_00056648
extern "C" void f_DllBattle_00056648(Unk_MoveMenu* me) {
    f_DllBattle_000016B0(me->texts, me->layout_F4, 0x53, 0x1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5C, 0x1);
    f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5E, 0x1);
    f_DllBattle_000565E4(me, me->layout_F4, 4);
    {
        void* to = f_DllBattle_00001020(me->layout_F4, 0x5C);
        Unk_TextColor made;
        f_DllBattle_00001668(&made, File(me), 6);
        f_DllBattle_00064AAC(to, 0, &made);
    }
    f_DllBattle_000016E8(me->texts, me->layout_F4, 0xC, 0x1, 0x1);
}

static void Open(Unk_MoveMenu* me, void* heap, void* files, void* place) {
    Unk_LoadArgs load;
    f_DllBattle_00000958(&load, heap, 5, 1);
    me->file_F8 = f_DllBattle_00000B70(files, place, &load, 1, 1, 0x38);
    f_DllBattle_00000BA0(&load);
}

//! DllBattle:0x0009D56C f_DllBattle_0009D56C set=fpreg
extern "C" void f_DllBattle_0009D56C(Unk_MoveMenu* me, void* given) {
    void* heap = me->heap;
    void* place = me->unk_18;
    void* files = me->files;
    if (given == 0) {
        Open(me, heap, files, place);
    } else {
        me->file_F8 = f_DllBattle_00001CA0(files, place, given, 1, 0x38);
        me->given_108 = given;
    }
    f_DllBattle_00000B78(files, me->file_F8, 0x10000);
    f_DllBattle_00057EE0(me, me->file_F8);
    f_DllBattle_000576A0(me, me->file_F8);
    f_DllBattle_00057E3C(me, me->file_F8);
    me->layout_F4 = f_DllBattle_000018B0(files, place, place, me->file_F8, 0x12, data_DllBattle_000D9384, 0x11, 0x87,
                                         data_DllBattle_00104D2C, 0, 0, 0);
    f_DllBattle_00057C44(me, me->layout_F4, 0x5A);
}

//! DllBattle:0x0009E810 f_DllBattle_0009E810 set=fpreg
extern "C" void f_DllBattle_0009E810(Unk_MoveMenu* me, void* given) {
    void* heap = me->heap;
    void* place = me->unk_18;
    void* files = me->files;
    if (given == 0) {
        Open(me, heap, files, place);
    } else {
        me->file_F8 = f_DllBattle_00001CA0(files, place, given, 1, 0x38);
        me->given_108 = given;
    }
    f_DllBattle_00000B78(files, me->file_F8, 0x10000);
    f_DllBattle_00057EE0(me, me->file_F8);
    f_DllBattle_000576A0(me, me->file_F8);
    f_DllBattle_00057E3C(me, me->file_F8);
    me->layout_F4 = f_DllBattle_000018B0(files, place, place, me->file_F8, 0x12, data_DllBattle_000D9840, 0x11, 0x87,
                                         data_DllBattle_00104D50, 0, 0, 0);
    f_DllBattle_00057C44(me, me->layout_F4, 0x5A);
}
