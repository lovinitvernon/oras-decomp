#include "DllBattle/BattleFlow.h"

// Steps of a turn: who acts, what a move does and what is told (guesses).

extern "C" {
extern const u8 data_DllBattle_000DB290[];
void f_DllBattle_0009022C(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_00022F90(Unk_Flow* flow);
void f_DllBattle_0006A280(Unk_Flow* flow, Unk_BattlePokemon* pokemon, u32 text);
}

static Unk_BattlePokemon* Get(Unk_Field* field, u8 pokemon) {
    if (pokemon >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[pokemon] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[pokemon];
}

//! DllBattle:0x0001D92C f_DllBattle_0001D92C set=fpreg
extern "C" u32 f_DllBattle_0001D92C(Unk_Flow* flow, u8 first, u8 second, Unk_Text* text, u8* result) {
    Unk_BattlePokemon* one = Get(flow->field, first);
    Unk_BattlePokemon* two = Get(flow->field, second);
    return f_DllBattle_0001FBD4(flow, one, two, text, result);
}

static bool IsUp(Unk_BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, 13) != 0;
}

struct Unk_R1E340 : Unk_RequestHead {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
    Unk_ShortText text;
};

//! DllBattle:0x0001E340 f_DllBattle_0001E340 set=fpreg
extern "C" u32 f_DllBattle_0001E340(Unk_Flow* flow, Unk_R1E340* request) {
    Unk_BattlePokemon* user = 0;
    if (request->unk_7 != 0x1F) {
        user = Get(flow->field, request->unk_7);
    }
    if (f_DllBattle_00072018(flow->places, request->unk_6) != 10) {
        Unk_BattlePokemon* target = Get(flow->field, request->unk_6);
        if (IsUp(target) && f_DllBattle_00069C34(flow, target, user, request->unk_4) != 0) {
            if (request->text.type != 0) {
                f_DllBattle_00071934(flow, &request->text);
            }
            return 1;
        }
    }
    return 0;
}

struct Unk_Hits {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
    u8 unk_4;
    u8 unk_5;
};

static u8 Roll(u8 most) {
    u8 value = f_DllBattle_000003E0(data_DllBattle_001092B0.random, 100);
    for (u8 i = 0; i < 6; i++) {
        if (value < data_DllBattle_000DB290[i]) {
            return i;
        }
    }
    return most;
}

//! DllBattle:0x0001F0C4 f_DllBattle_0001F0C4 set=fpreg
extern "C" void f_DllBattle_0001F0C4(Unk_Flow* flow, Unk_BattlePokemon* user, u16 move, Unk_Hits* hits, u32 kind) {
    u8 most = f_DllBattle_000004A0(move, 8);
    u8 count;
    if (most <= 1) {
        most = 1;
        count = 1;
    } else {
        count = most == 5 ? Roll(most) : most;
    }
    hits->unk_1 = 0;
    hits->unk_5 = 7;
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(0x2A, most);
    f_DllBattle_0007180C(0x12, move);
    f_DllBattle_0007180C(0x4E, kind);
    f_DllBattle_0007126C(0x2B, count);
    f_DllBattle_00071748(0x53, 0);
    f_DllBattle_00071748(0x43, 0);
    f_DllBattle_000716F0(flow, 0x3A);
    count = f_DllBattle_00071668(0x2B);
    if (most > 1) {
        if (most <= 5 && f_DllBattle_00071668(0x53) != 0) {
            hits->unk_0 = most;
            hits->unk_2 = 0;
        } else {
            hits->unk_0 = count;
            hits->unk_2 = f_DllBattle_00071668(0x43);
        }
        hits->unk_3 = 1;
    } else {
        if (count > 1) {
            hits->unk_0 = count;
            hits->unk_2 = f_DllBattle_00071668(0x43);
        } else {
            hits->unk_0 = 1;
            hits->unk_2 = 0;
        }
        hits->unk_3 = 0;
    }
    f_DllBattle_000715CC();
}

//! DllBattle:0x00024528 f_DllBattle_00024528
extern "C" u32 f_DllBattle_00024528(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_BattlePokemon* target, u16 move) {
    u32 sure = f_DllBattle_000004A8(move, 13);
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->unk_19);
    f_DllBattle_0007180C(4, target->unk_19);
    f_DllBattle_0007180C(0x12, move);
    f_DllBattle_00071748(0x53, sure);
    f_DllBattle_000716F0(flow, 5);
    bool done = f_DllBattle_00071668(0x53) != 0;
    f_DllBattle_000715CC();
    return done;
}

static void AddEffect(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_BattlePokemon* target, const u16* move) {
    Unk_Condition more;
    u32 condition = f_DllBattle_00065250(flow, *move, user, target, &more);
    if (condition != 0 && IsUp(target)) {
        f_DllBattle_0006872C(flow, user, target, *move, condition, more, 0);
    }
}

//! DllBattle:0x00025700 f_DllBattle_00025700 set=fpreg
extern "C" void f_DllBattle_00025700(Unk_Flow* flow, const u16* move, Unk_BattlePokemon* user,
                                     Unk_BattlePokemon* target, u32 amount, u32 decoy) {
    switch (f_DllBattle_00000858(*move)) {
        case 7:
            f_DllBattle_000653C0(flow, move, user, user);
            break;
        case 6:
            if (decoy == 0) {
                f_DllBattle_000653C0(flow, move, user, target);
            }
            break;
        case 4:
            if (decoy == 0) {
                AddEffect(flow, user, target, move);
            }
            break;
    }
}

static u32 Chance(Unk_Flow* flow, u8 user, u8 target, u32 percent) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(4, target);
    f_DllBattle_0007180C(3, user);
    f_DllBattle_0007126C(0x27, percent);
    f_DllBattle_000716F0(flow, 0xB5);
    u32 found = f_DllBattle_00071668(0x27);
    f_DllBattle_000715CC();
    return found;
}

//! DllBattle:0x00025F9C f_DllBattle_00025F9C set=fpreg
extern "C" u32 f_DllBattle_00025F9C(Unk_Flow* flow, u8 user, u8 target, u32 percent) {
    u32 found = Chance(flow, user, target, percent);
    return f_DllBattle_000003E0(data_DllBattle_001092B0.random, 100) < found;
}

//! DllBattle:0x00065118 f_DllBattle_00065118 set=fpreg
extern "C" u32 f_DllBattle_00065118(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_BattlePokemon* target, u8 kind,
                                    u32 against) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(4, target->Id());
    f_DllBattle_0007180C(0x15, against);
    f_DllBattle_0007180C(0x16, kind);
    f_DllBattle_00071748(0x4C, 0);
    f_DllBattle_00071748(0x4D, 0);
    f_DllBattle_00071748(0x39, 14);
    f_DllBattle_00071748(0x17, 18);
    f_DllBattle_0009022C(target);
    f_DllBattle_000716F0(flow, 0x44);
    bool lets = f_DllBattle_00071668(0x4C) != 0;
    bool plain = f_DllBattle_00071668(0x4D) != 0;
    u8 more = f_DllBattle_00071668(0x17);
    u8 set = f_DllBattle_00071668(0x39);
    f_DllBattle_000715CC();
    if (plain) {
        return 7;
    }
    u32 effect = set;
    if (effect == 14) {
        effect = f_DllBattle_000655BC(kind, against);
    }
    if (more != 18) {
        effect = f_DllBattle_000654BC(effect, f_DllBattle_000655BC(more, against));
    }
    if (effect == 0 && lets) {
        return 7;
    }
    return effect;
}

static u8 EffectOn(const u8* effects, u8 pokemon) {
    if (pokemon < 0x18) {
        return effects[pokemon];
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 14;
}

static void Clear(Unk_ShortText* text) {
    *reinterpret_cast<u32*>(text) = 0;
    for (u32 i = 0; i < 8; i++) {
        text->args[i] = 0;
    }
    text->type = 0;
}

//! DllBattle:0x00067C90 f_DllBattle_00067C90 set=fpreg
extern "C" u32 f_DllBattle_00067C90(Unk_Flow* flow, const Unk_HitInfo* hit, u32 event, Unk_BattlePokemon* user,
                                    Unk_BattlePokemon* target, const u8* effects, Unk_ShortText* text, u8* quiet) {
    u8 effect = EffectOn(effects, target->Id());
    Clear(text);
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(4, target->Id());
    f_DllBattle_0007180C(0x12, hit->move);
    f_DllBattle_0007180C(0x16, hit->type);
    f_DllBattle_0007180C(0x19, hit->unk_C);
    f_DllBattle_0007180C(0x1C, hit->power);
    f_DllBattle_0007180C(0x4F, hit->unk_10 & 1);
    f_DllBattle_0007180C(0x40, reinterpret_cast<u32>(text));
    f_DllBattle_0007180C(0x39, effect);
    f_DllBattle_00071748(0x41, 0);
    f_DllBattle_00071748(0x53, 0);
    f_DllBattle_000716F0(flow, event);
    bool stopped = f_DllBattle_00071668(0x41) != 0;
    *quiet = f_DllBattle_00071668(0x53) != 0;
    f_DllBattle_000715CC();
    return stopped;
}

static void Tell(Unk_Flow* flow, u32 text, u32 pokemon) {
    f_DllBattle_0007132C(flow->queue, 0x6A, text, pokemon, 0xFFFF0000);
}

static bool Misses(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_BattlePokemon* target, s8* tell) {
    bool misses = false;
    u8 kind = f_DllBattle_0007A85C(target);
    if (kind != 18) {
        f_DllBattle_000718D0();
        f_DllBattle_0007180C(3, user->Id());
        f_DllBattle_0007180C(4, target->Id());
        f_DllBattle_0007180C(0x22, kind);
        f_DllBattle_00071748(0x43, 1);
        f_DllBattle_00071748(0x50, *tell);
        f_DllBattle_000716F0(flow, 0xA5);
        if (f_DllBattle_00071668(0x43) != 0) {
            misses = true;
        }
        *tell = f_DllBattle_00071668(0x50) != 0;
        f_DllBattle_000715CC();
    }
    return misses;
}

//! DllBattle:0x00069694 f_DllBattle_00069694 set=fpreg
extern "C" void f_DllBattle_00069694(Unk_Flow* flow, const Unk_HitInfo* hit, Unk_BattlePokemon* user,
                                     Unk_Targets* list) {
    list->at = 0;
    Unk_BattlePokemon* pokemon;
    while ((pokemon = list->Next()) != 0) {
        if (f_DllBattle_0006B824(flow, user, pokemon) == 0) {
            s8 tell = 1;
            if (Misses(flow, user, pokemon, &tell)) {
                f_DllBattle_0006F4C8(list, pokemon);
                if (tell != 0) {
                    Tell(flow, 0xD5, pokemon->Id());
                }
            }
        }
    }
}

//! DllBattle:0x0006C9AC f_DllBattle_0006C9AC set=fpreg
extern "C" u32 f_DllBattle_0006C9AC(Unk_Flow* flow, Unk_BattlePokemon* pokemon, u32 quiet) {
    if (quiet == 0) {
        u32 count = f_DllBattle_00022F90(flow);
        if (count != 0) {
            flow->flags |= 1;
            for (u32 i = 0; i < count; i++) {
                f_DllBattle_0001D4CC(flow, flow->unk_1094[i], pokemon->Id());
                if (!IsUp(pokemon)) {
                    break;
                }
            }
            flow->flags &= ~1;
        }
    }
    if (IsUp(pokemon)) {
        f_DllBattle_0006A280(flow, pokemon, 0x2A7);
        return 1;
    }
    return 0;
}

static u32 Scale(u32 value, u32 ratio) {
    u32 product = value * ratio;
    u32 result = product >> 12;
    if ((product & 0xFFF) > 0x800) {
        result++;
    }
    return result;
}

//! DllBattle:0x0006D414 f_DllBattle_0006D414
extern "C" u16 f_DllBattle_0006D414(Unk_Flow* flow, Unk_BattlePokemon* pokemon, u32 turned) {
    u32 speed = f_DllBattle_0007A934(pokemon, 12);
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, pokemon->unk_19);
    f_DllBattle_0007180C(0x30, speed);
    f_DllBattle_0007126C(0x53, 1);
    f_DllBattle_0007126C(0x4B, 0);
    f_DllBattle_0006D9E0(0x36, 0x1000, 0x19A, 0x20000);
    f_DllBattle_000716F0(flow, 0x13);
    u32 value = f_DllBattle_00071668(0x30);
    u32 ratio = f_DllBattle_00071668(0x36);
    speed = Scale(value, ratio);
    if (f_DllBattle_0007399C(pokemon) == 1 && f_DllBattle_00071668(0x53) != 0) {
        speed = speed * 25 / 100;
    }
    if (speed > 10000) {
        speed = 10000;
    }
    if (turned != 0 && f_DllBattle_00071668(0x4B) != 0) {
        speed = 10000 - speed;
    }
    f_DllBattle_000715CC();
    return speed;
}
