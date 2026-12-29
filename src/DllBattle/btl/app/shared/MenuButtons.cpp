#include "DllBattle/Menus.h"

// The buttons and files of the smaller menus (guesses).

struct Unk_ButtonMenu : Unk_Menu {
    u8 unk_D4[0xC];
    void* layout_E0;
    u8 unk_E4[0x4];
    void* buttons_E8;
    u8 unk_EC[0x18];
    s8 unk_104;
};
struct Unk_ButtonMenuFA : Unk_Menu {
    u8 unk_D4[0xC];
    void* layout_E0;
    u8 unk_E4[0x4];
    void* buttons_E8;
    u8 unk_EC[0xE];
    u8 unk_FA;
};
struct Unk_LoadMenuD8 : Unk_Menu {
    u8 unk_D4[0x4];
    void* layout_D8;
    void* file_DC;
};
struct Unk_LoadMenuE0 : Unk_Menu {
    u8 unk_D4[0xC];
    void* layout_E0;
    void* file_E4;
};
struct Unk_InfoMenu : Unk_Menu {
    u8 unk_D4[0x44];
    void* layout_118;
};

struct Unk_PageList {
    u32 count;
    u8 unk_4[0x80];
};

struct Unk_PageMenu : Unk_Menu {
    u8 list_D4;
    u8 pad_D5[0x13];
    void* layout_E8;
    u8 pad_EC[0x4];
    void* buttons_F0;
    u8 pad_F4[0x4];
    Unk_PageList lists_F8[4];
    u8 pad_308[4];
    u8 page_30C;
};

struct Unk_ButtonSet {
    u32 unk_0;
    u32 items[20];
};

struct Unk_SetMenu : Unk_Menu {
    u8 unk_D4;
    s8 a_D5;
    u8 b_D6;
    u8 c_D7;
    u8 unk_D8;
    u8 d_D9;
    u8 unk_DA[2];
    s8 e_DC;
    u8 unk_DD;
    u8 f_DE;
    u8 unk_DF[0x21];
    void* buttons_100;
};

struct Unk_LoadArgs {
    u8 unk_0[0x78];
};

struct Unk_Pane {
    u8 unk_0[0xB7];
    u8 flags;
};

struct Unk_InfoRow {
    u8 unk_0[0x28];
    u32 p28;
    u32 p2C;
    u32 p30;
    u8 unk_34[4];
    u32 p38;
    u32 p3C;
    u8 bar;
};

extern "C" {
extern const u32 data_DllBattle_000D8030[];
extern const u32 data_DllBattle_000D8CEC[];
extern const Unk_ButtonSet data_DllBattle_000D9C04[];
extern const Unk_MenuButton data_DllBattle_000DA754[];
extern const Unk_MenuButton data_DllBattle_000DAD28[];
extern const Unk_MenuButton data_DllBattle_000DAE6C[];
extern const Unk_MenuButton data_DllBattle_000DB0B0[];
extern const u32 data_DllBattle_00104C9C[];
extern const u32 data_DllBattle_00104CC0[];
extern const u32 data_DllBattle_00109244[];
void* f_DllBattle_000001E8(u32, void*);
Unk_Pane* f_DllBattle_00000540(void*, u32);
void* f_DllBattle_00000548(void*, void*, u32, u32, u32, u32, const void*, u32, u32, u32);
void f_DllBattle_00000958(Unk_LoadArgs*, void*, u32, u32);
u32 f_DllBattle_000009F8(u32, u32, u32);
void* f_DllBattle_00000B70(void*, void*, const Unk_LoadArgs*, u32, u32, u32);
void f_DllBattle_00000B78(void*, void*, u32);
void f_DllBattle_00000BA0(Unk_LoadArgs*);
void* f_DllBattle_00001718(void*, const void*, u32, void*, u32, u32);
void f_DllBattle_00001720(void*, void*, u32, void*, u32, u32, u32, u32, u32, u32, u32);
void* f_DllBattle_000018B0(void*, void*, void*, void*, u32, const void*, u32, u32, const void*, u32, u32, u32);
void f_DllBattle_00001DC8(void*, u32, u32);
void f_DllBattle_00057C44(void*, void*, u32);
void f_DllBattle_00057D1C(void*);
void f_DllBattle_00057D98(void*, void*);
void f_DllBattle_00057E3C(void*, void*);
void f_DllBattle_00057EE0(void*, void*);
void f_DllBattle_0005811C(Unk_Menu*, void*, u32, u32, u32);
}

//! DllBattle:0x00098180 f_DllBattle_00098180 set=fpreg
extern "C" void f_DllBattle_00098180(Unk_ButtonMenu* me) {
    for (u32 i = 0; i < 7; i++) {
        void* heap = me->heap;
        f_DllBattle_00001720(me->buttons_E8, heap, i, me->layout_E0, data_DllBattle_000DAD28[i].pane,
                             data_DllBattle_000DAD28[i].x, data_DllBattle_000DAD28[i].y, data_DllBattle_000DAD28[i].w,
                             data_DllBattle_000DAD28[i].h, data_DllBattle_000DAD28[i].kind, 0);
        if (i < 4) {
            f_DllBattle_00001DC8(me->buttons_E8, i, 0);
        }
        if (me->client == 0 || !me->client->v34() || me->unk_104 != 0) {
            f_DllBattle_000016D8(me->buttons_E8, i, data_DllBattle_000DAD28[i].sound);
        }
    }
}

//! DllBattle:0x00098AF8 f_DllBattle_00098AF8 set=fpreg
extern "C" void f_DllBattle_00098AF8(Unk_ButtonMenuFA* me) {
    for (u32 i = 0; i < 0xA; i++) {
        void* heap = me->heap;
        const Unk_MenuButton* b = &data_DllBattle_000DAE6C[i];
        f_DllBattle_00001720(me->buttons_E8, heap, i, me->layout_E0, b->pane, b->x, b->y, b->w, b->h, b->kind, 0);
        if (me->client == 0 || !me->client->v34() || me->unk_FA != 0) {
            f_DllBattle_000016D8(me->buttons_E8, i, data_DllBattle_000DAE6C[i].sound);
        }
    }
}

//! DllBattle:0x0009FB68 f_DllBattle_0009FB68 set=fpreg
extern "C" void f_DllBattle_0009FB68(Unk_ButtonMenu* me) {
    for (u32 i = 0; i < 3; i++) {
        void* heap = me->heap;
        f_DllBattle_00001720(me->buttons_E8, heap, i, me->layout_E0, data_DllBattle_000DB0B0[i].pane,
                             data_DllBattle_000DB0B0[i].x, data_DllBattle_000DB0B0[i].y, data_DllBattle_000DB0B0[i].w,
                             data_DllBattle_000DB0B0[i].h, data_DllBattle_000DB0B0[i].kind, 0);
        if (me->client == 0 || !me->client->v34() || me->unk_104 != 0) {
            f_DllBattle_000016D8(me->buttons_E8, i, data_DllBattle_000DB0B0[i].sound);
        }
    }
}

//! DllBattle:0x000A4C60 f_DllBattle_000A4C60 set=fpreg
extern "C" void f_DllBattle_000A4C60(Unk_ButtonMenu* me) {
    for (u32 i = 0; i < 9; i++) {
        void* heap = me->heap;
        const Unk_MenuButton* b = &data_DllBattle_000DA754[i];
        f_DllBattle_00001720(me->buttons_E8, heap, i, me->layout_E0, b->pane, b->x, b->y, b->w, b->h, b->kind, 0);
        if (me->client == 0 || !me->client->v34()) {
            f_DllBattle_000016D8(me->buttons_E8, i, data_DllBattle_000DA754[i].sound);
        }
    }
    f_DllBattle_00001600(me->buttons_E8, 4, 1);
}

static u8 PagesOf(u32 list) {
    u8 pages = (list + 5) / 6;
    if (pages == 0) {
        pages = 1;
    }
    return pages;
}

static u8 Pages(const Unk_PageMenu* me) {
    return PagesOf(me->lists_F8[me->list_D4].count);
}

//! DllBattle:0x0005335C f_DllBattle_0005335C
extern "C" void f_DllBattle_0005335C(Unk_PageMenu* me) {
    u8 last = Pages(me) - 1;
    if (me->page_30C < last) {
        f_DllBattle_000015F0(me->buttons_F0, 7, 1);
    } else {
        f_DllBattle_00001600(me->buttons_F0, 7, 1);
    }
}

static u32 Pick(const Unk_SetMenu* me) {
    s32 a = me->a_D5;
    s32 e = me->e_DC;
    if (me->d_D9 != 0) {
        if (a != 0 && me->c_D7 == 0 && me->b_D6 != 0) {
            return e == 0 ? 0xA : me->f_DE != 0 ? 0xB : 9;
        }
        return e == 0 ? 7 : me->f_DE != 0 ? 8 : 6;
    }
    if (a != 0 && me->c_D7 == 0 && me->b_D6 != 0) {
        return e == 0 ? 4 : me->f_DE != 0 ? 5 : 3;
    }
    return e == 0 ? 1 : me->f_DE != 0 ? 2 : 0;
}

//! DllBattle:0x00054788 f_DllBattle_00054788
extern "C" void f_DllBattle_00054788(Unk_SetMenu* me) {
    void* heap = me->heap;
    u32 set = Pick(me);
    void* made = f_DllBattle_000001E8(0x38, heap);
    if (made != 0) {
        made = f_DllBattle_00001718(made, data_DllBattle_000D9C04[set].items, 9, heap, 0, 1);
    }
    me->buttons_100 = made;
}

//! DllBattle:0x000A01A4 f_DllBattle_000A01A4 set=fpreg
extern "C" void f_DllBattle_000A01A4(Unk_LoadMenuD8* me) {
    void* place = me->unk_18;
    void* files = me->files;
    Unk_LoadArgs load;
    f_DllBattle_00000958(&load, me->heap, 5, 1);
    me->file_DC = f_DllBattle_00000B70(files, place, &load, 0xF, 1, 0);
    f_DllBattle_00000B78(files, me->file_DC, 0x10000);
    if (data_DllBattle_00104BC8.unk_1 != 0) {
        me->layout_D8 = f_DllBattle_000018B0(files, place, place, me->file_DC, 6, data_DllBattle_000D8CEC, 5, 0xF,
                                             data_DllBattle_00104CC0, 0, 1, 0);
    } else {
        me->layout_D8 = f_DllBattle_000018B0(files, place, place, me->file_DC, 6, data_DllBattle_000D8CEC, 5, 0xF,
                                             data_DllBattle_00104C9C, 0, 1, 0);
    }
    f_DllBattle_00057C44(me, me->layout_D8, 0xA);
    f_DllBattle_00000BA0(&load);
}

static void Show(Unk_Pane* pane, bool shown) {
    pane->flags &= 0xFE;
    pane->flags |= shown;
}

//! DllBattle:0x0009FA2C f_DllBattle_0009FA2C set=fpreg
extern "C" void f_DllBattle_0009FA2C(Unk_LoadMenuE0* me) {
    void* place = me->unk_18;
    void* files = me->files;
    Unk_LoadArgs load;
    f_DllBattle_00000958(&load, me->heap, 5, 1);
    me->file_E4 = f_DllBattle_00000B70(files, place, &load, 0x14, 1, 0x30);
    f_DllBattle_00000B78(files, me->file_E4, 0x10000);
    f_DllBattle_00057EE0(me, me->file_E4);
    f_DllBattle_00057D1C(me);
    f_DllBattle_00057D98(me, me->file_E4);
    f_DllBattle_00057E3C(me, me->file_E4);
    me->layout_E0 = f_DllBattle_00000548(files, me->file_E4, 0xC, 0, 0, 0xF, data_DllBattle_00109244, 0, 0, 0);
    for (u32 i = 0; i < 2; i++) {
        Unk_Pane* pane = f_DllBattle_00000540(me->layout_E0, data_DllBattle_000D8030[i]);
        if (pane != 0) {
            Show(pane, true);
        } else {
            f_DllBattle_000003A8(0, 0, 0);
        }
    }
    f_DllBattle_00057C44(me, me->layout_E0, 0x26);
    f_DllBattle_00000BA0(&load);
}

//! DllBattle:0x000A3398 f_DllBattle_000A3398 set=fpreg
extern "C" void f_DllBattle_000A3398(Unk_InfoMenu* me, const Unk_InfoRow* row, u32 hp, u32 max, u32 hidden) {
    f_DllBattle_0005811C(me, me->layout_118, row->p38, row->p3C, hidden);
    if (hidden != 0) {
        f_DllBattle_000015E8(me->texts, me->layout_118, row->p28);
        f_DllBattle_000015E8(me->texts, me->layout_118, row->p30);
        f_DllBattle_000015E8(me->texts, me->layout_118, row->p2C);
    } else {
        u32 part = f_DllBattle_000009F8(max, hp, 0x64);
        me->v14(me->layout_118, row->p28, hp, 3, 1, 1);
        me->v14(me->layout_118, row->p30, max, 3, 1, 1);
        f_DllBattle_000016E8(me->texts, me->layout_118, row->bar, 1, 1);
        f_DllBattle_00001700(me->texts, me->layout_118, row->bar, 0);
        f_DllBattle_000016F8(me->texts, me->layout_118, row->bar, part);
    }
}
