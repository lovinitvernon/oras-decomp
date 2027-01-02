// file: src/main/unsorted/f_DllBattle_0000F9F4.cpp
#include "DllBattle/BattleCommander.h"

// Tells the player how the battle ended, and waits until it was read (guesses).

extern "C" {
u32 f_DllBattle_000003B0();
void f_DllBattle_00000470(u32 frames);
void f_DllBattle_000004B0(u32 frames);
bool f_DllBattle_000764EC(Unk_View* view);
void f_DllBattle_00076568(Unk_View* view, u32 a);
bool f_DllBattle_00076784(Unk_PlayRule* rule, u32 side);
u32 f_DllBattle_000767C4(Unk_Commander* me);
}

static u8 OtherSide(u8 side) {
    side &= 1;
    return side ^ 1;
}

static u8 Other(const Unk_PlayRule* rule) {
    return OtherSide(rule->unk_815);
}

static void Finish(Unk_PlayRule* rule, u32 how, const u8& on) {
    rule->unk_7D8 = on;
    rule->unk_7D9 = on;
    rule->unk_7E0 = how;
}

// the first or the second of the two on the other side; the first one again when there is no second
static u8 SideOf(Unk_PlayRule* rule, u8 i) {
    u8 side = Other(rule);
    if (i != 0) {
        u8 second = side + 2;
        if (f_DllBattle_00076784(rule, second)) {
            return second;
        }
    }
    return side;
}

//! DllBattle:0x0000F9F4 f_DllBattle_0000F9F4 set=fpreg
extern "C" bool f_DllBattle_0000F9F4(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0: {
            if (me->unk_91[0xE] & 0x20) {
                return true;
            }
            u8 side = SideOf(me->rule, 0);
            u32 result = f_DllBattle_000767C4(me);
            bool two = me->rule->setup->unk_49[0] != 0;
            if (me->rule->unk_7F6[0x1C] == 7) {
                me->rule->unk_7F6[0x1C] = result;
            }
            u32 line;
            switch (result) {
                case 1:
                    line = two ? 0x33 : 0x32;
                    break;
                case 0:
                    line = two ? 0x35 : 0x34;
                    break;
                case 2:
                    line = two ? 0x37 : 0x36;
                    break;
                default:
                    return true;
            }
            f_DllBattle_0007A520(me->text, 1, line);
            f_DllBattle_0007A4E8(me->text, side);
            u8 on = 1;
            if (two) {
                f_DllBattle_0007A4E8(me->text, SideOf(me->rule, 1));
            }
            f_DllBattle_0007A56C(me->view, me->text);
            if (result == 1) {
                Finish(me->rule, me->rule->setup->unk_40, on);
                f_DllBattle_00000470(10);
                *step += 1;
            } else {
                f_DllBattle_00000470(30);
                *step += 2;
            }
            break;
        }
        case 1:
            if (f_DllBattle_0007B274(me->view)) {
                return true;
            }
            break;
        case 2:
            if (f_DllBattle_0007B274(me->view)) {
                f_DllBattle_00076568(me->view, 0);
                *step += 1;
            }
            break;
        case 3:
            if (f_DllBattle_000764EC(me->view)) {
                *step += 1;
            }
            break;
        case 4:
            if (!f_DllBattle_000003B0()) {
                f_DllBattle_000004B0(10);
                return true;
            }
            break;
    }
    return false;
}
