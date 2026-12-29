#include "DllBattle/ServerStages.h"

// Stages of the server that send one thing and wait for the answers (guesses).

static void Tell(Unk_Stages* me, u32 id) {
    if (me->toldCount >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    for (u32 i = 0; i < me->toldCount; i++) {
        if (me->told[i] == id) {
            return;
        }
    }
    me->told[me->toldCount++] = id;
}

//! DllBattle:0x00011254 f_DllBattle_00011254 set=fpreg
extern "C" void f_DllBattle_00011254(Unk_Entry* entry, u32 place) {
    Tell(reinterpret_cast<Unk_Stages*>(entry), place);
}

static void Go(Unk_Stages* me, Unk_Stage next) {
    me->now = next;
    me->step = 0;
}

//! DllBattle:0x00011F38 f_DllBattle_00011F38
extern "C" bool f_DllBattle_00011F38(Unk_Stages* me, u32* step) {
    switch (*step) {
        case 0:
            f_DllBattle_000752C8(me, 0xB, me->unk_A6, 4);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_00075150(me)) {
                f_DllBattle_000750D8(me);
                (*step)++;
            }
            break;
        case 2:
            Go(me, data_DllBattle_000DB258[0x26]);
            break;
    }
    return false;
}

//! DllBattle:0x00011FF0 f_DllBattle_00011FF0
extern "C" bool f_DllBattle_00011FF0(Unk_Stages* me, u32* step) {
    switch (*step) {
        case 0:
            f_DllBattle_000752C8(me, 0xE, me->unk_A6, 4);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_00075150(me)) {
                f_DllBattle_000750D8(me);
                (*step)++;
            }
            break;
        case 2:
            Go(me, data_DllBattle_000DB258[0x26]);
            break;
    }
    return false;
}

//! DllBattle:0x00012530 f_DllBattle_00012530
extern "C" bool f_DllBattle_00012530(Unk_Stages* me, u32* step) {
    switch (*step) {
        case 0:
            f_DllBattle_000752C8(me, 0xF, me->unk_A6, 4);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_00075150(me)) {
                f_DllBattle_000750D8(me);
                (*step)++;
            }
            break;
        case 2:
            Go(me, data_DllBattle_000DB258[0x26]);
            break;
    }
    return false;
}

//! DllBattle:0x000129E4 f_DllBattle_000129E4
extern "C" bool f_DllBattle_000129E4(Unk_Stages* me, u32* step) {
    switch (*step) {
        case 0:
            f_DllBattle_000752C8(me, 0xD, me->unk_A6, 4);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_00075150(me)) {
                f_DllBattle_000750D8(me);
                (*step)++;
            }
            break;
        case 2:
            Go(me, data_DllBattle_000DB258[0x21]);
            break;
    }
    return false;
}
