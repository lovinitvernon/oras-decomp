#include "types.h"

// How a client waits for the messages at the end of a turn
// (all names are guesses).

struct Unk_StepTable;
struct Unk_Client;

typedef bool (Unk_Client::*Unk_Step)(u32*);

struct Unk_StepTable {
    u8 unk_0[0x150];
    Unk_Step s150;
    Unk_Step s158;
    u8 unk_160[0x18];
    Unk_Step s178;
    u8 unk_180[0x8];
    Unk_Step s188;
    Unk_Step s190;
};

struct Unk_Client {
    u8 unk_0[0x96];
    u8 again;
    u8 unk_97[0x1D];
    u16 wait;
    u8 unk_B6[0x12];
    void* view;
    u8 unk_CC[0x120];
    Unk_Step step;
    u32 at;
};

extern "C" {
extern const Unk_StepTable data_DllBattle_000DB258;
bool f_DllBattle_00047910(void*);
void f_DllBattle_00078F30(void*, u32, u32, u32);
bool f_DllBattle_00078FBC(void*, u32);
bool f_DllBattle_0007C200(void*);
}

static void To(Unk_Client* me, const Unk_Step& step) {
    me->step = step;
    me->at = 0;
}

//! DllBattle:0x0000D948 f_DllBattle_0000D948
extern "C" bool f_DllBattle_0000D948(Unk_Client* me, u32* step) {
    switch (*step) {
        case 0:
            if (f_DllBattle_0007C200(me->view)) {
                *step += 1;
            }
            break;
        case 1:
            if (f_DllBattle_00047910(me->view)) {
                To(me, data_DllBattle_000DB258.s150);
                if (me->wait != 0) {
                    f_DllBattle_00078F30(me->view, 1, 1, 1);
                    me->again = 0;
                }
                *step += 1;
            }
            break;
        case 2:
            if (me->wait != 0 && me->again == 0) {
                if (f_DllBattle_00078FBC(me->view, 1)) {
                    me->again = 1;
                }
            }
            if ((me->*me->step)(&me->at)) {
                return true;
            }
            break;
    }
    return false;
}
