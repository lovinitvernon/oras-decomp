#include "types.h"
#include "DllBattle/PanelAnswer.h"

// What the player answered on the panels of the lower screen
// (all names are guesses).

struct Unk_Select {
    u8 unk_0[0x20];
    Unk_AnswerPanel* first;
    Unk_MoveAnswer* moves;
    Unk_AnswerPanel* place;
    Unk_AnswerPanel* now;
    u8 how;
    u8 picks[3];
    u8 where[3];
    u8 step;
    u8 slot;
    u8 unk_39[0x7];
    u8 unk_40;
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_00037594(Unk_Select*);
}

//! DllBattle:0x00037200 f_DllBattle_00037200
extern "C" void f_DllBattle_00037200(Unk_Select* me) {
    switch (me->step) {
    case 0:
        break;
    case 1:
        switch (me->first->GetHow()) {
        case 0:
            me->how = 0;
            break;
        case 1:
            me->how = 3;
            break;
        case 3:
            me->how = 2;
            break;
        case 4:
            me->how = 1;
            break;
        }
        break;
    case 2:
        f_DllBattle_00037594(me);
        break;
    case 3:
        if (me->place->GetKind() == 1) {
            me->where[me->slot] = me->place->GetPlace();
        }
        break;
    case 4:
        me->step = 1;
        me->now = me->first;
        me->now->Open();
        break;
    case 5:
    case 6:
    case 7:
        me->step = 0;
        me->now = 0;
        break;
    }
}

//! DllBattle:0x00037670 f_DllBattle_00037670
extern "C" u32 f_DllBattle_00037670(Unk_Select* me) {
    if (me->moves == 0 || !me->moves->GetDone()) {
        return 0xB;
    }
    switch (me->moves->GetKind()) {
    case 0:
        me->unk_40 = 0;
        return 0;
    case 1:
        if (me->moves->GetMore()) {
            switch (me->moves->GetWhich()) {
            case 0:
                return 7;
            case 1:
                return 8;
            case 2:
                return 9;
            case 3:
                return 0xA;
            }
        } else {
            switch (me->moves->GetWhich()) {
            case 0:
                return 1;
            case 1:
                return 2;
            case 2:
                return 3;
            case 3:
                return 4;
            }
        }
        break;
    case 2:
        return 5;
    case 3:
        f_DllBattle_000003A8(0, 0, 0);
        return 6;
    case 4:
        return 0xC;
    case 5:
        return 0xD;
    case 6:
        return 0xE;
    default:
        f_DllBattle_000003A8(0, 0, 0);
        return 0xB;
    }
    return 0xB;
}
