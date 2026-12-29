#include "DllBattle/Menus.h"

// What the battle menus write about moves and HP (guesses).

struct Unk_Pair {
    u32 a;
    u32 b;
};
// moves of one pokemon and what is written about them
struct Unk_MoveList : Unk_Menu {
    Unk_Pair asked_D4;
    u8 unk_DC[0x4];
    void* layout_E0;
    u8 unk_E4[0x10];
    void* pokemon_F4;
    u16 last_F8;
    u8 unk_FA[0x1];
    u8 special_FB;
    void* unk_FC;
};

struct Unk_MoveSlot {
    u8 slot;
    u8 unk_1[7];
    u32 name;
    u32 word;
    u32 left;
    u32 most;
    u32 label;
    u32 kind;
};

extern "C" {
extern const Unk_MoveSlot data_DllBattle_000DAF5C[];
u32 f_DllBattle_00000440(u32);
u8 f_DllBattle_000009A8(u32, u32);
u32 f_DllBattle_00001660(void*, u32);
void f_DllBattle_00001728(void*, void*, u32, u32);
u32 f_DllBattle_00056AF4(void*, u32);
u32 f_DllBattle_00056F24(void*, u32);
u32 f_DllBattle_00056F68(void*, u32);
void f_DllBattle_000582DC(void*, void*, u32, u32);
void f_DllBattle_000A3EFC(void*);
void f_DllBattle_000A4164(void*);
void f_DllBattle_000A42B8(void*);
}

//! DllBattle:0x00057478 f_DllBattle_00057478
extern "C" void f_DllBattle_00057478(Unk_MoveList* me, u32 kind) {
    void* strings = data_DllBattle_00104BC8.strings;
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x18, strings, 0x0);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x2C, strings, 0xE);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x32, strings, 0xF);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x30, strings, 0x10);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x1C, strings, 0x4A);
    if (kind != 4) {
        f_DllBattle_000016B8(me->texts, me->layout_E0, 0x38, strings, 0x3B);
    } else {
        f_DllBattle_000016B8(me->texts, me->layout_E0, 0x38, strings, 0x43);
    }
}

//! DllBattle:0x00053C60 f_DllBattle_00053C60
extern "C" void f_DllBattle_00053C60(Unk_MoveList* me, u32 kind) {
    void* strings = data_DllBattle_00104BC8.strings;
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x16, strings, 0x0);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x20, strings, 0x14);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x47, strings, 0x15);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x1A, strings, 0x4A);
    if (kind != 4) {
        f_DllBattle_000016B8(me->texts, me->layout_E0, 0x22, strings, 0x3B);
    } else {
        f_DllBattle_000016B8(me->texts, me->layout_E0, 0x22, strings, 0x43);
    }
}

//! DllBattle:0x00056E98 f_DllBattle_00056E98 set=fpreg
extern "C" void f_DllBattle_00056E98(Unk_MoveList* me) {
    void* strings = data_DllBattle_00104BC8.strings;
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x12, strings, 0xC);
    for (u8 i = 0; i < 5; i++) {
        f_DllBattle_000016B8(me->texts, me->layout_E0, data_DllBattle_000DAF5C[i].word, strings, 0);
        f_DllBattle_000016B8(me->texts, me->layout_E0, data_DllBattle_000DAF5C[i].label, strings, 0x4A);
    }
}

static void* File(Unk_Menu* me) {
    void* files = me->files;
    u32 file = data_DllBattle_00104BC8.third;
    if (file == 0xFFFF) {
        file = me->third;
    }
    return f_DllBattle_00000508(files, file);
}

static void Kind(Unk_MoveList* me, u32 move, u32 pane) {
    if (me->special_FB != 0) {
        void* layout = me->layout_E0;
        u32 color = f_DllBattle_00001660(me->unk_FC, move);
        void* to = f_DllBattle_00001020(layout, pane);
        Unk_TextColor made;
        f_DllBattle_00001668(&made, File(me), color);
        f_DllBattle_00064AAC(to, 0, &made);
    } else {
        f_DllBattle_000582DC(me, me->layout_E0, pane, f_DllBattle_00000440(move));
    }
}

//! DllBattle:0x00056B08 f_DllBattle_00056B08 set=fpreg
extern "C" void f_DllBattle_00056B08(Unk_MoveList* me, u32 i) {
    const Unk_MoveSlot* slot = &data_DllBattle_000DAF5C[i];
    u32 move;
    u8 left;
    u8 most;
    if (i != 4) {
        void* pokemon = me->pokemon_F4;
        move = f_DllBattle_00056AF4(pokemon, slot->slot);
        left = f_DllBattle_00056F68(pokemon, slot->slot);
        most = left + f_DllBattle_00056F24(pokemon, slot->slot);
    } else {
        move = me->last_F8;
        left = f_DllBattle_000009A8(move, 0);
        most = left;
    }
    f_DllBattle_00001728(me->texts, me->layout_E0, slot->name, move);
    me->v14(me->layout_E0, slot->left, left, 2, 1, 1);
    me->v14(me->layout_E0, slot->most, most, 2, 1, 1);
    Kind(me, move, slot->kind);
}

//! DllBattle:0x0005811C f_DllBattle_0005811C set=fpreg
extern "C" void f_DllBattle_0005811C(Unk_Menu* me, void* layout, u32 a, u32 b, u32 hidden) {
    if (hidden != 0) {
        f_DllBattle_000015E8(me->texts, layout, a);
        f_DllBattle_000015E8(me->texts, layout, b);
    } else {
        {
            void* to = f_DllBattle_00001020(layout, a);
            Unk_TextColor made;
            f_DllBattle_00001668(&made, File(me), 0xB);
            f_DllBattle_00064AAC(to, 0, &made);
        }
        {
            void* to = f_DllBattle_00001020(layout, b);
            Unk_TextColor made;
            f_DllBattle_00001668(&made, File(me), 0xC);
            f_DllBattle_00064AAC(to, 0, &made);
        }
    }
}

static void Set(Unk_MoveList* me, const Unk_Pair* args) {
    me->asked_D4 = *args;
}

//! DllBattle:0x000A3B80 f_DllBattle_000A3B80
extern "C" void f_DllBattle_000A3B80(Unk_MoveList* me, const Unk_Pair* args) {
    Set(me, args);
    void* strings = data_DllBattle_00104BC8.strings;
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x18, strings, 0x0);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x2C, strings, 0xE);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x32, strings, 0xF);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x30, strings, 0x10);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x1C, strings, 0x4A);
    f_DllBattle_000A42B8(me);
    f_DllBattle_000A3EFC(me);
    f_DllBattle_000A4164(me);
}
