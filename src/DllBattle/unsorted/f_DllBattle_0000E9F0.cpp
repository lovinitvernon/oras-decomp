// file: src/main/unsorted/f_DllBattle_0000E9F0__DllBattle_0x0000E9F0.cpp
//! DllBattle:0x0000E9F0 f_DllBattle_0000E9F0 set=fpreg
#include "DllBattle/BattleCommander.h"
// Two pokemon of one side change places on the field. All names are guesses.
struct Unk_SwapWait { u8 pad_0[0x30]; u32 time; };
struct Unk_Placed { u8 pad_0[0x14E]; u16 place; };
extern "C" {
bool f_DllBattle_00075E58(Unk_View* view, u32 at);
void f_DllBattle_00044B08(Unk_View* view, u32 at);
}
static BattlePokemon* Get(Unk_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}
static void Mark(u8 id) {
    if (id < 0x18) {
        data_DllBattle_00007AA2[id] = 1;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}
static void SetPlace(BattlePokemon* pokemon, u8 place) {
    reinterpret_cast<Unk_Placed*>(pokemon)->place = place;
}
static Unk_SwapWait& Wait() {
    return reinterpret_cast<Unk_SwapWait&>(data_DllBattle_001092B0);
}
static u32 SideOf(u8 id) {
    return id >= 12 ? 1 : 0;
}
static bool SameSide(u8 first, u8 second) {
    return SideOf(first) == SideOf(second);
}
extern "C" bool f_DllBattle_0000E9F0(Unk_Commander* me, u32* step, const u32* args) {
    u8 first = args[0];
    u8 second = args[1];
    u8 firstPlace = args[2];
    u8 secondPlace = args[3];
    u8 at = f_DllBattle_0007969C(me->rule, me->field, first);
    u8 to = f_DllBattle_0007969C(me->rule, me->field, second);
    BattlePokemon* one = Get(me->field, first);
    BattlePokemon* two = Get(me->field, second);
    switch (*step) {
        case 0:
            if (me->Skips() || (first != 0x1F && second != 0x1F && SameSide(first, second))) {
                SetPlace(one, firstPlace);
                SetPlace(two, secondPlace);
                return true;
            }
            f_DllBattle_000783BC(me->view, at, 0);
            Wait().time = 8;
            (*step)++;
            break;
        case 1:
            f_DllBattle_00078254(me->view, at);
            if (Wait().time != 0) {
                Wait().time--;
            } else {
                f_DllBattle_000783BC(me->view, to, 0);
                (*step)++;
            }
            break;
        case 2: {
            u32 a = f_DllBattle_00078254(me->view, at);
            u32 b = f_DllBattle_00078254(me->view, to);
            if (a != 0 && b != 0) {
                (*step)++;
            }
            break;
        }
        case 3:
            SetPlace(one, firstPlace);
            SetPlace(two, secondPlace);
            Wait().time = 0;
            (*step)++;
            break;
        case 4:
            if (++Wait().time > 8) {
                f_DllBattle_00044B08(me->view, at);
                (*step)++;
            }
            break;
        case 5:
            if (f_DllBattle_00075E58(me->view, at)) {
                f_DllBattle_00044B08(me->view, to);
                (*step)++;
            }
            break;
        case 6:
            if (f_DllBattle_00075E58(me->view, to)) {
                Mark(first);
                Mark(second);
                Wait().time = 0;
                (*step)++;
            }
            break;
        case 7:
            if (++Wait().time > 8) {
                f_DllBattle_00077CD0(me->view, at);
                f_DllBattle_00077CD0(me->view, to);
                (*step)++;
            }
            break;
        case 8: {
            bool a = f_DllBattle_00077C50(me->view, at);
            bool b = f_DllBattle_00077C50(me->view, to);
            if (a & b) {
                (*step)++;
            }
            break;
        }
        default:
            return true;
    }
    return false;
}
