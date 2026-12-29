#include "DllBattle/BattleCommander.h"

// What a client tells the player in words (guesses).

static void Tell(Unk_Commander* me, u32 amount) {
    void* text = me->text;
    u32 side = me->rule->unk_815;
    f_DllBattle_0007A520(text, 1, 0x3D);
    f_DllBattle_0007A4E8(text, side);
    f_DllBattle_0007A4E8(text, amount);
    f_DllBattle_0007A56C(me->view, me->text);
}

//! DllBattle:0x00008A2C f_DllBattle_00008A2C
extern "C" bool f_DllBattle_00008A2C(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            if ((me->rule->setup->flags & 0x200) == 0) {
                u32 amount = f_DllBattle_00077BDC(me->rule);
                if (amount != 0) {
                    Tell(me, amount);
                }
            }
            (*step)++;
        case 1:
            if (f_DllBattle_0007B274(me->view)) {
                f_DllBattle_00077B18(me);
                if (!f_DllBattle_00077A8C(me)) {
                    return true;
                }
                (*step)++;
            }
            break;
        case 2:
            if (f_DllBattle_00077990(me)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x00009310 f_DllBattle_00009310
extern "C" bool f_DllBattle_00009310(Unk_Commander* me, u32* step, const u32* args) {
    if ((me->rule->setup->flags & 0x100) != 0) {
        return true;
    }
    switch (*step) {
        case 0:
            f_DllBattle_0007A520(me->text, 1, 0x38);
            f_DllBattle_0007A4E8(me->text, me->side);
            f_DllBattle_0007A56C(me->view, me->text);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_0007B274(me->view)) {
                u32 value = f_DllBattle_00077840(me->rule);
                if (value != 0) {
                    f_DllBattle_0007A520(me->text, 1, 0x39);
                    f_DllBattle_0007A4E8(me->text, me->side);
                    f_DllBattle_0007A4E8(me->text, value);
                    f_DllBattle_0007A56C(me->view, me->text);
                }
                (*step)++;
            }
            break;
        case 2:
            if (f_DllBattle_0007B274(me->view)) {
                f_DllBattle_0007A520(me->text, 1, 0x3B);
                f_DllBattle_0007A4E8(me->text, me->side);
                f_DllBattle_0007A56C(me->view, me->text);
                (*step)++;
            }
            break;
        case 3:
            if (f_DllBattle_0007B274(me->view)) {
                (*step)++;
            }
            break;
        default:
            return true;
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

//! DllBattle:0x0000C300 f_DllBattle_0000C300 set=fpreg
extern "C" bool f_DllBattle_0000C300(Unk_Commander* me, u32* step) {
    u32 count = me->other != 0 ? me->other->count : me->own.count;
    switch (*step) {
        case 0:
            for (u32 i = 0; i < count; i++) {
                me->places[i] = f_DllBattle_0007969C(me->rule, me->field, IdAt(me, i));
            }
            f_DllBattle_000449F8(me->view, count, me->places);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_00042778(me->view)) {
                for (u32 i = 0; i < count; i++) {
                    Unk_BattlePokemon* pokemon = Get(me->field, IdAt(me, i));
                    if (pokemon != 0) {
                        f_DllBattle_000786E4(pokemon);
                    }
                }
                (*step)++;
            }
            break;
        case 2:
            me->told = count;
            f_DllBattle_000788E8(me->view, 0xFB, &me->told);
            (*step)++;
            break;
        case 3:
            if (f_DllBattle_0007B274(me->view)) {
                (*step)++;
            }
            break;
        default:
            return true;
    }
    return false;
}

//! DllBattle:0x0000DC14 f_DllBattle_0000DC14
extern "C" bool f_DllBattle_0000DC14(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0: {
            u8 other;
            f_DllBattle_0007A520(me->text, 1,
                                 f_DllBattle_00009468(me, static_cast<u8>(args[0]), static_cast<u8>(args[1]), &other));
            if (other != 0) {
                f_DllBattle_0007A4E8(me->text, args[0]);
            }
            f_DllBattle_0007A4E8(me->text, args[1]);
            f_DllBattle_0007A56C(me->view, me->text);
            (*step)++;
            break;
        }
        case 1:
            if (f_DllBattle_0007B274(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x0000DD54 f_DllBattle_0000DD54
extern "C" bool f_DllBattle_0000DD54(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            f_DllBattle_000786B8(me->view, f_DllBattle_0007969C(me->rule, me->field, args[0]));
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_00078580(me->view)) {
                f_DllBattle_000788E8(me->view, 0x64, args);
                (*step)++;
            }
            break;
        case 2:
            if (f_DllBattle_0007B274(me->view)) {
                return true;
            }
            break;
    }
    return false;
}
