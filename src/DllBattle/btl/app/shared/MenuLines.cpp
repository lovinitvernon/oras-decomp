#include "DllBattle/BattleTypes.h"

// The line a menu shows above its buttons: what the chosen button does, with the name of a pokemon or a move
// (all names are guesses).

struct Unk_TextFiles;
struct Unk_Source;
struct Unk_Box;
struct Unk_MoveMenu;
struct Unk_CommandMenu;

struct Unk_TextFiles {
    u32 w0;
    u32 file;
    void* words;
    u32 wC;
    u32 id;
};

struct Unk_Source {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void* v40();
};

struct Unk_Box {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10(void* a);
};

struct Unk_MoveMenu {
    u8 unk_0[0x4];
    u8 tools[0x1c];
    Unk_Source* source;
    u8 unk_24[0xB0];
    u32 waza;
    u8 unk_D8[0x4];
    const BattlePokemon* who;
    u8 unk_E0[0x8];
    void* pane;
    u8 unk_EC[0xC];
    Unk_Box* box;
};

struct Unk_CommandMenu {
    u8 unk_0[0x4];
    u8 tools[0x1c];
    u8 unk_20[0xB4];
    const BattlePokemon* who;
    const BattlePokemon* next;
    u8 what;
    u8 unk_DD[0xB];
    void* pane;
    u8 unk_EC[0xC];
    Unk_Box* box;
};

extern "C" {
extern const Unk_TextFiles data_DllBattle_00104BC8;
void f_DllBattle_00000188(u32, u32, void*);
void f_DllBattle_000001A0(void*, u32, void*);
void f_DllBattle_000001A8(void*, void*, void*);
void f_DllBattle_00000C28(u16);
void f_DllBattle_000014F8(void*, u32, void*);
void f_DllBattle_000015B8(void*, u32, u32);
void f_DllBattle_000015F8(void*, void*, u32);
void* f_DllBattle_00001618(void*, u32);
void f_DllBattle_00001620(void*);
void f_DllBattle_00001628(void*, u32, u32);
void f_DllBattle_0005BB9C(u32);
}

static Unk_Source* Source(Unk_MoveMenu* me) {
    if (me->source == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->source;
}

//! DllBattle:0x000535EC f_DllBattle_000535EC set=fpreg
extern "C" void f_DllBattle_000535EC(Unk_MoveMenu* me, u32 what) {
    f_DllBattle_0005BB9C(0);
    f_DllBattle_00000C28(me->waza);
    void* text = f_DllBattle_00001618(me->tools, 0);
    u32 file = data_DllBattle_00104BC8.file;
    f_DllBattle_00000188(file, what, text);
    if (what == 0x36) {
        void* who = me->who->GetSavedPokemon();
        void* more = f_DllBattle_00001618(me->tools, 1);
        f_DllBattle_00000188(file, what, more);
        void* words = data_DllBattle_00104BC8.words;
        f_DllBattle_000001A0(words, 0, who);
        f_DllBattle_000015B8(words, 1, 0x175);
        f_DllBattle_000001A8(words, text, more);
    } else if (what == 0x54) {
        void* more = f_DllBattle_00001618(me->tools, 1);
        void* words = data_DllBattle_00104BC8.words;
        f_DllBattle_00000188(file, what, more);
        f_DllBattle_000014F8(words, 0, Source(me)->v40());
        f_DllBattle_000001A8(words, text, more);
    }
    f_DllBattle_00001620(me->box);
    me->box->v10(text);
    f_DllBattle_00001628(me->box, 1, 0);
    f_DllBattle_000015F8(me->tools, me->pane, 0x18);
}

//! DllBattle:0x000970AC f_DllBattle_000970AC set=fpreg
extern "C" void f_DllBattle_000970AC(Unk_CommandMenu* me) {
    void* text = f_DllBattle_00001618(me->tools, 0);
    void* out = f_DllBattle_00001618(me->tools, 1);
    void* words = data_DllBattle_00104BC8.words;
    u32 file = data_DllBattle_00104BC8.file;
    void* who = me->who->GetSavedPokemon();
    switch (me->what) {
        case 0:
            break;
        case 5:
            who = me->next->GetSavedPokemon();
            f_DllBattle_00000188(file, 0x24, text);
            f_DllBattle_000001A0(words, 1, who);
            f_DllBattle_000001A8(words, out, text);
            break;
        case 1:
            f_DllBattle_00000188(file, 0x20, text);
            f_DllBattle_000001A0(words, 1, who);
            f_DllBattle_000001A8(words, out, text);
            break;
        case 2:
            f_DllBattle_00000188(file, 0x21, text);
            f_DllBattle_000001A0(words, 1, who);
            f_DllBattle_000001A8(words, out, text);
            break;
        case 3:
            f_DllBattle_00000188(file, 0x22, text);
            f_DllBattle_000001A8(words, out, text);
            break;
        case 4:
            f_DllBattle_00000188(file, 0x23, text);
            f_DllBattle_000001A8(words, out, text);
            break;
        case 6:
            f_DllBattle_00000188(file, 0x53, text);
            f_DllBattle_000001A0(words, 1, who);
            f_DllBattle_000001A8(words, out, text);
            break;
    }
    f_DllBattle_00001620(me->box);
    me->box->v10(out);
    f_DllBattle_00001628(me->box, 1, 0);
    f_DllBattle_000015F8(me->tools, me->pane, 0x20);
}
