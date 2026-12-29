#include "DllBattle/BattleScene.h"

// Steps of the scene: places, server, and what it deletes (guesses).

extern "C" {
extern const Unk_SceneStep data_DllBattle_000DBF18[];
void* f_DllBattle_000001E8(u32 size, void* heap);
void* f_DllBattle_0007377C(void* p, Unk_Scene* scene, void* a, void* b, void* heap);
}

//! DllBattle:0x00016B38 f_DllBattle_00016B38 set=fpreg
extern "C" void f_DllBattle_00016B38(Unk_Scene* me) {
    for (u32 i = 0; i < 4; i++) {
        if (me->boxes[i].unk_0 != 0) {
            delete me->boxes[i].unk_0;
            me->boxes[i].unk_0 = 0;
        }
        if (me->boxes[i].unk_C != 0) {
            delete me->boxes[i].unk_C;
            me->boxes[i].unk_C = 0;
        }
        if (me->boxes[i].unk_10 != 0) {
            delete me->boxes[i].unk_10;
            me->boxes[i].unk_10 = 0;
        }
        if (me->boxes[i].unk_4 != 0) {
            delete me->boxes[i].unk_4;
            me->boxes[i].unk_4 = 0;
        }
        if (me->boxes[i].unk_8 != 0) {
            delete me->boxes[i].unk_8;
            me->boxes[i].unk_8 = 0;
        }
    }
}

//! DllBattle:0x000176B4 f_DllBattle_000176B4
extern "C" bool f_DllBattle_000176B4(Unk_Scene* me, u32* step) {
    if (*step == 0) {
        me->innerStep = 0;
        (*step)++;
        return false;
    }
    if (*step >= 0xB) {
        return true;
    }
    if ((me->*data_DllBattle_000DBF18[*step])(&me->innerStep)) {
        me->innerStep = 0;
        (*step)++;
    }
    return false;
}

//! DllBattle:0x000177EC f_DllBattle_000177EC
extern "C" bool f_DllBattle_000177EC(Unk_Scene* me) {
    const u8* setup = me->setup;
    me->unk_815 = 0;
    me->unk_814 = 2;
    me->places[0][0] = 0;
    me->places[1][0] = 0;
    me->places[0][1] = 1;
    me->places[1][1] = 1;
    me->unk_7F7 = 1;
    me->unk_7F9 = 1;
    switch (setup[0x49]) {
        case 0:
            break;
        default:
            me->places[1][0] = 2;
            me->places[1][1] = 3;
            me->unk_7F8 = 1;
            break;
        case 4:
            me->places[1][1] = 3;
            me->unk_814 = 3;
            break;
        case 3:
            me->places[1][0] = 2;
            me->places[1][1] = 3;
            me->unk_7F8 = 1;
            me->unk_814 = 4;
            break;
    }
    return true;
}

//! DllBattle:0x00017AE0 f_DllBattle_00017AE0
extern "C" bool f_DllBattle_00017AE0(Unk_Scene* me) {
    void* server = f_DllBattle_000001E8(0x18AC, me->heap);
    if (server != 0) {
        server = f_DllBattle_0007377C(server, me, me->field, me->second, me->heap);
    }
    me->server = server;
    me->unk_817 = 1;
    return true;
}
