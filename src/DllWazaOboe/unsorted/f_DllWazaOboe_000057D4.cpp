// file: src/main/unsorted/f_DllWazaOboe_000057D4.cpp
#include "types.h"
// Runs the screen that lets a Pokemon remember a move for one frame: it has a page for a touch and one for the buttons, and
// goes from one to the other. Answers true when the player has chosen. All names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
    virtual void Update();
};
struct Unk_Row {
    u8 unk_0[0x20];
    void* name;
    u8 unk_24[0xC];
};
struct Unk_Touch : Unk_Part {
    u8 unk_4[0x14];
    bool chosen;
    u8 unk_19[0xB];
    void* unk_24;
    u8 unk_28[0x2C];
    void* list;
    bool changed;
    u8 answer;
    u8 row;
    u8 unk_5B[0x21];
    void* text;
    u8 unk_80[8];
    u32 cursor;
    u8 unk_8C[5];
    bool unk_91;
    bool leave;
};
struct Unk_Keys : Unk_Part {
    u8 unk_4[0x14];
    bool chosen;
    u8 unk_19[0xB];
    void* unk_24;
    u8 unk_28[0x28];
    void* list;
    bool changed;
    u8 answer;
    u8 row;
    u8 unk_57[0x21];
    void* text;
    u8 unk_7C[8];
    u32 cursor;
    u8 unk_88[5];
    bool unk_8D;
    u8 unk_8E[6];
    bool leave;
};
struct Unk_Answer {
    u8 yes;
    u8 row;
};
struct Unk_Oboe {
    u8 unk_0[0x30];
    void* unk_30;
    void* unk_34;
    void* unk_38;
    u32 unk_3C;
    Unk_Part* unk_40;
    Unk_Touch* touch;
    Unk_Part* unk_48;
    Unk_Keys* keys;
    Unk_Part* unk_50;
    u8 unk_54[0x14];
    Unk_Answer* answer;
    u8 unk_6C;
    bool useKeys;
};
struct Unk_Moves {
    u16 none;
    u8 unk_2[0x12];
    u32 pokemon;
};
extern "C" {
extern Unk_Moves data_DllWazaOboe_00009FC4;
extern const Unk_Row data_DllWazaOboe_000071B4[];
extern const Unk_Row data_DllWazaOboe_00007454[];
extern const u8 data_DllWazaOboe_000072A4[];
extern const u8 data_DllWazaOboe_00007544[];
void f_DllWazaOboe_00000200(u8 a, void* b, const void* c);
u32 f_DllWazaOboe_00000280(void* list);
void f_DllWazaOboe_00000288(void* list, u32 row);
void f_DllWazaOboe_00000290(void* text, void* a, void* name);
u32 f_DllWazaOboe_000002B8(u32 pokemon, u32 row);
u32 f_DllWazaOboe_000003C8(void* a);
void f_DllWazaOboe_00000778(void* a, u32 b);
void f_DllWazaOboe_00000780(void* a);
void f_DllWazaOboe_00000788(void* a, u32 cursor);
void f_DllWazaOboe_000034AC(Unk_Part* part, u32 move);
void f_DllWazaOboe_000035B4(Unk_Part* part, u32 move);
}
static inline void SelectTouch(Unk_Touch* to, Unk_Keys* from) {
    u8 row = f_DllWazaOboe_00000280(from->list);
    f_DllWazaOboe_00000280(to->list);
    f_DllWazaOboe_00000288(to->list, row);
    f_DllWazaOboe_00000290(to->text, to->unk_24, data_DllWazaOboe_000071B4[row].name);
    to->unk_91 = 0;
    to->changed = true;
}
static inline void SelectKeys(Unk_Keys* to, Unk_Touch* from) {
    u8 row = f_DllWazaOboe_00000280(from->list);
    f_DllWazaOboe_00000280(to->list);
    f_DllWazaOboe_00000288(to->list, row);
    f_DllWazaOboe_00000290(to->text, to->unk_24, data_DllWazaOboe_00007454[row].name);
    to->unk_8D = 0;
    to->changed = true;
}
static void SetCursor(void* a, Unk_Keys* keys) {
    f_DllWazaOboe_00000788(a, keys->cursor);
}
static void SetCursor(void* a, Unk_Touch* touch) {
    f_DllWazaOboe_00000788(a, touch->cursor);
}
static inline void ShowMove(Unk_Oboe* me, void* list) {
    u32 move = data_DllWazaOboe_00009FC4.pokemon;
    u8 row = f_DllWazaOboe_00000280(list);
    if (row == 4) {
        move = data_DllWazaOboe_00009FC4.none;
    } else {
        move = f_DllWazaOboe_000002B8(move, row);
    }
    f_DllWazaOboe_000035B4(me->unk_40, move);
    f_DllWazaOboe_000034AC(me->unk_48, move);
}
static u8 GetRow(Unk_Keys* page) {
    return page->row;
}
static u8 GetRow(Unk_Touch* page) {
    return page->row;
}
static inline void Finish(Unk_Oboe* me) {
    if (!me->useKeys) {
        SetCursor(me->unk_38, me->touch);
        if (me->answer != 0) {
            me->answer->yes = me->touch->answer == 1;
            me->answer->row = GetRow(me->touch);
        }
    } else {
        SetCursor(me->unk_38, me->keys);
        if (me->answer != 0) {
            me->answer->yes = me->keys->answer == 1;
            me->answer->row = GetRow(me->keys);
        }
    }
}
//! DllWazaOboe:0x000057D4 f_DllWazaOboe_000057D4 set=fpreg
extern "C" bool f_DllWazaOboe_000057D4(Unk_Oboe* me) {
    if (!me->useKeys) {
        me->touch->Update();
        me->unk_40->Update();
    } else {
        me->keys->Update();
        me->unk_48->Update();
    }
    me->unk_50->Update();
    f_DllWazaOboe_00000778(me->unk_34, 0xFFFF);
    f_DllWazaOboe_00000780(me->unk_30);
    if (!me->useKeys) {
        if (me->touch->leave) {
            SetCursor(me->unk_38, me->touch);
            Unk_Keys* keys = me->keys;
            keys->cursor = f_DllWazaOboe_000003C8(me->unk_38);
            f_DllWazaOboe_00000200(keys->cursor, keys->unk_24, data_DllWazaOboe_00007544);
            me->useKeys = true;
            me->touch->leave = false;
            me->keys->leave = false;
        }
    } else {
        if (me->keys->leave) {
            SetCursor(me->unk_38, me->keys);
            Unk_Touch* touch = me->touch;
            touch->cursor = f_DllWazaOboe_000003C8(me->unk_38);
            f_DllWazaOboe_00000200(touch->cursor, touch->unk_24, data_DllWazaOboe_000072A4);
            me->useKeys = false;
            me->touch->leave = false;
            me->keys->leave = false;
        }
    }
    if (!me->useKeys) {
        if (me->touch->changed == 1) {
            SelectKeys(me->keys, me->touch);
            ShowMove(me, me->touch->list);
        }
        if (me->touch->chosen) {
            Finish(me);
            return true;
        }
    } else {
        if (me->keys->changed == 1) {
            SelectTouch(me->touch, me->keys);
            ShowMove(me, me->keys->list);
        }
        if (me->keys->chosen) {
            Finish(me);
            return true;
        }
    }
    return false;
}
