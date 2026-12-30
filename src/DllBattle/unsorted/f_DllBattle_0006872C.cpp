// file: src/main/unsorted/f_DllBattle_0006872C__DllBattle_0x0006872C.cpp
#include "types.h"
#include <string.h>

// Puts a condition on a pokemon, or says why it does not take. All names are guesses.

struct Unk_BattlePokemon {
    u8 pad_0[0x19];
    u8 id;
    u8 Id() const { return id; }
};
struct Unk_Condition {
    u32 all;
};
struct Unk_ShortText {
    u16 id;
    u16 type : 7;
    u16 count : 7;
    u16 rest : 2;
    u32 args[8];
};
struct Unk_Flow {
    u8 pad_0[0x433C];
    Unk_ShortText text;
};
extern "C" {
void f_DllBattle_000718D0();
void f_DllBattle_0007180C(u32 label, u32 value);
void f_DllBattle_0007126C(u32 label, u32 value);
void f_DllBattle_000716F0(Unk_Flow* flow, u32 event);
u32 f_DllBattle_00071668(u32 label);
void f_DllBattle_000715CC();
u32 f_DllBattle_00067FC0(Unk_Flow* flow, Unk_BattlePokemon* target, Unk_BattlePokemon* user, u32 condition, Unk_Condition time,
                         u32 a, u32 b);
void f_DllBattle_00068120(Unk_Flow* flow, Unk_BattlePokemon* target, Unk_BattlePokemon* user, u32 condition, Unk_Condition time,
                          u32 quiet, u32 b, Unk_ShortText* text);
u32 f_DllBattle_00071934(Unk_Flow* flow, const Unk_ShortText* text);
}

//! DllBattle:0x0006872C f_DllBattle_0006872C set=fpreg
static void Clear(Unk_ShortText* text) {
    memset(text, 0, sizeof(Unk_ShortText));
    text->type = 0;
}
static u32 Choose(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_BattlePokemon* target) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(4, target->Id());
    f_DllBattle_0007180C(0x40, reinterpret_cast<u32>(&flow->text));
    f_DllBattle_0007126C(0x1E, 0);
    f_DllBattle_000716F0(flow, 0x69);
    u16 condition = f_DllBattle_00071668(0x1E);
    f_DllBattle_000715CC();
    return condition;
}
static void Tell(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_BattlePokemon* target, u32 condition) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(4, target->Id());
    f_DllBattle_0007180C(0x40, reinterpret_cast<u32>(&flow->text));
    f_DllBattle_0007180C(0x1E, condition);
    f_DllBattle_000716F0(flow, 0x6A);
    f_DllBattle_000715CC();
}
static void TimeOf(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_BattlePokemon* target, u32 condition, Unk_Condition& time) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(4, target->Id());
    f_DllBattle_0007180C(0x1E, condition);
    f_DllBattle_0007126C(0x1F, time.all);
    f_DllBattle_000716F0(flow, 0x6B);
    time.all = f_DllBattle_00071668(0x1F);
    f_DllBattle_000715CC();
}
extern "C" u32 f_DllBattle_0006872C(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_BattlePokemon* target, u32 move,
                                    u32 condition, Unk_Condition time, u32 a) {
    Unk_ShortText* text = &flow->text;
    Clear(text);
    if (condition == 0xFFFF) {
        condition = Choose(flow, user, target);
        if (condition == 0 || condition == 0xFFFF) {
            return 0;
        }
    } else {
        Tell(flow, user, target, condition);
    }
    TimeOf(flow, user, target, condition, time);
    bool plain = flow->text.type == 0;
    if (f_DllBattle_00067FC0(flow, target, user, condition, time, 0, a)) {
        return 0;
    }
    f_DllBattle_00068120(flow, target, user, condition, time, plain, 0, 0);
    if (!plain) {
        f_DllBattle_00071934(flow, text);
        Clear(text);
    }
    return 1;
}
