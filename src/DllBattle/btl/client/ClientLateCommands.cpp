#include "DllBattle/BattleCommander.h"

// More commands of a client: what it shows, asks and writes down (guesses).

struct Unk_YesAsker {
    u8 unk_0[0x95];
    u8 yes;
    u8 unk_96[0x12];
    const void* answer;
    u32 size;
};

extern "C" {
extern const u16 data_DllBattle_000DC636[];
void f_DllBattle_0002AFB0(Unk_BattlePokemon*, Unk_BattleMove*, u32, u32, u32);
void f_DllBattle_0003ED30(Unk_View*, u32, u32, u32);
bool f_DllBattle_0003F748(Unk_View*);
void f_DllBattle_0004723C(Unk_View*, u32, u32);
bool f_DllBattle_00047D28(Unk_View*);
void f_DllBattle_00047DD4(Unk_View*, u32, u32, const u8*, u32);
bool f_DllBattle_000482B0(Unk_View*);
void f_DllBattle_000482E0(Unk_View*, u32, u32, u32);
bool f_DllBattle_000485F0(Unk_View*);
bool f_DllBattle_000789E8(Unk_View*);
void f_DllBattle_00078A54(Unk_View*, u32, u32);
bool f_DllBattle_0007A148(Unk_View*, u8*);
void f_DllBattle_0007A1C8(Unk_View*, const void*, const void*, u32, u32);
}

//! DllBattle:0x0000F4EC f_DllBattle_0000F4EC set=fpreg
extern "C" bool f_DllBattle_0000F4EC(Unk_Commander* me, u32* step, const u32* args) {
    if (me->Skips() || !me->rule->shows) {
        return true;
    }
    u32 count = args[0];
    u8 place = 0xA;
    if (*step != 0) {
        place = f_DllBattle_0007969C(me->rule, me->field, args[data_DllBattle_001092B0.shown + 1]);
    }
    switch (*step) {
        case 0:
            data_DllBattle_001092B0.shown = 0;
            place = f_DllBattle_0007969C(me->rule, me->field, args[1]);
            (*step)++;
        case 1:
            if (data_DllBattle_001092B0.shown >= count) {
                return true;
            }
            f_DllBattle_0003F36C(me->view, place);
            (*step)++;
            break;
        case 2:
            if (f_DllBattle_0003EF70(me->view, place)) {
                data_DllBattle_001092B0.shown++;
                *step = 1;
            }
            break;
    }
    return false;
}

//! DllBattle:0x0000F604 f_DllBattle_0000F604
extern "C" bool f_DllBattle_0000F604(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            f_DllBattle_00078A54(me->view, f_DllBattle_00078E88(me->rule, static_cast<u8>(args[0])), 0x2A9);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_000789E8(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

static u32 Kind(u8 form) {
    if (form >= 7) {
        return form > 7 ? 2 : 1;
    }
    return form != 0 ? 3 : 0;
}

//! DllBattle:0x0000F67C f_DllBattle_0000F67C set=fpreg
extern "C" bool f_DllBattle_0000F67C(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0: {
            if (me->Skips()) {
                return true;
            }
            u8 place = f_DllBattle_0007969C(me->rule, me->field, args[0]);
            f_DllBattle_000482E0(me->view, static_cast<u16>(args[2]), place, Kind(static_cast<u8>(args[1])));
            (*step)++;
            break;
        }
        case 1:
            if (f_DllBattle_000482B0(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

static Unk_BattlePokemon* Get(Unk_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

static u8 IdAt(const Unk_Commander* me, u8 i) {
    return me->other != 0 ? me->other->Get(i) : me->own.Get(i);
}

//! DllBattle:0x0000F8C8 f_DllBattle_0000F8C8 set=fpreg
extern "C" bool f_DllBattle_0000F8C8(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0: {
            u8 ids[10];
            s32 count = static_cast<u16>(args[0]);
            u8 kind = args[1];
            u16 move = args[2];
            for (s32 i = 0; i < count; i++) {
                ids[i] = IdAt(me, i);
            }
            f_DllBattle_00047DD4(me->view, count, kind, ids, move);
            (*step)++;
            break;
        }
        case 1:
            if (f_DllBattle_00047D28(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x0000F414 f_DllBattle_0000F414
extern "C" bool f_DllBattle_0000F414(Unk_Commander* me, u32* step, const u32* args) {
    if (*step == 0) {
        if (me->Skips()) {
            return true;
        }
        if (!me->rule->shows && f_DllBattle_00076270(static_cast<u16>(args[2]), data_DllBattle_000DC636, 0x18)) {
            return true;
        }
        u32 user = f_DllBattle_00078E88(me->rule, static_cast<u8>(args[0]));
        u32 target = f_DllBattle_00078E88(me->rule, static_cast<u8>(args[1]));
        f_DllBattle_0003ED30(me->view, user, target, static_cast<u16>(args[2]));
        (*step)++;
    } else if (f_DllBattle_0003F748(me->view)) {
        return true;
    }
    return false;
}

//! DllBattle:0x0000FDB4 f_DllBattle_0000FDB4
extern "C" bool f_DllBattle_0000FDB4(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    u16 move = args[4];
    u8 slot = args[1];
    u8 points = args[2];
    bool own = args[3] != 0;
    f_DllBattle_0002AFB0(pokemon, &pokemon->moves[slot], move, points, own);
    return true;
}

//! DllBattle:0x00010344 f_DllBattle_00010344
extern "C" bool f_DllBattle_00010344(Unk_Commander* me, u32* step, const u32* args) {
    if (me->Skips()) {
        return true;
    }
    u8 place = f_DllBattle_0007969C(me->rule, me->field, args[0]);
    switch (*step) {
        case 0: {
            if (place == 0xA || !f_DllBattle_00077D8C(f_DllBattle_00076BF0(me->field, place))) {
                return true;
            }
            u32 shown = f_DllBattle_00078E88(me->rule, place);
            if (args[1] == 1 || args[1] == 2) {
                f_DllBattle_00078A54(me->view, shown, 0x278);
            }
            if (args[1] == 0 || args[1] == 2) {
                f_DllBattle_00078A54(me->view, shown, 0x275);
            }
            (*step)++;
            break;
        }
        case 1:
            if (f_DllBattle_000789E8(me->view)) {
                (*step)++;
            }
            break;
        default:
            return true;
    }
    return false;
}

//! DllBattle:0x0001045C f_DllBattle_0001045C
extern "C" bool f_DllBattle_0001045C(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    pokemon->unk_14 = 0;
    return true;
}

//! DllBattle:0x000104B8 f_DllBattle_000104B8
extern "C" bool f_DllBattle_000104B8(Unk_Commander* me, u32* step, const u32* args) {
    u8 place = args[0];
    bool tells = args[1] != 0;
    switch (*step) {
        case 0:
            if (tells) {
                Unk_BattlePokemon* pokemon = f_DllBattle_00076BF0(me->field, place);
                f_DllBattle_0007A520(me->text, 1, 0x44);
                f_DllBattle_0007A4E8(me->text, pokemon->unk_19);
                f_DllBattle_0007A56C(me->view, me->text);
                *step = 1;
            } else {
                *step = 2;
            }
            break;
        case 1:
            if (f_DllBattle_0007B274(me->view)) {
                *step = 2;
            }
            break;
        default:
            return true;
    }
    return false;
}

//! DllBattle:0x00010918 f_DllBattle_00010918
extern "C" bool f_DllBattle_00010918(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            if (reinterpret_cast<u8*>(me->rule->setup)[0xB0] == 0) {
                f_DllBattle_0004723C(me->view, f_DllBattle_00078E88(me->rule, static_cast<u8>(args[0])),
                                     static_cast<u16>(args[1]));
                (*step)++;
            } else {
                *step = 2;
            }
            break;
        case 1:
            if (f_DllBattle_000485F0(me->view)) {
                return false;
            }
            (*step)++;
            break;
        case 2:
            f_DllBattle_0007A520(me->text, 1, 0x45);
            f_DllBattle_0007A56C(me->view, me->text);
            (*step)++;
            break;
        case 3:
            if (f_DllBattle_0007B274(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

static void AnswerYes(Unk_YesAsker* me, bool yes) {
    me->yes = yes;
    me->answer = &me->yes;
    me->size = 1;
}

//! DllBattle:0x00010EB0 f_DllBattle_00010EB0
extern "C" bool f_DllBattle_00010EB0(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            f_DllBattle_0007A520(me->text, 3, 5);
            f_DllBattle_0007A520(me->text + 0x24, 3, 1);
            f_DllBattle_0007A1C8(me->view, me->text, me->text + 0x24, 0, 1);
            (*step)++;
            break;
        case 1: {
            u8 yes;
            if (f_DllBattle_0007A148(me->view, &yes)) {
                AnswerYes(reinterpret_cast<Unk_YesAsker*>(me), yes != 0);
                return true;
            }
            break;
        }
    }
    return false;
}
