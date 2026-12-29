#include "types.h"

// Lets every client of a battle do its next step
// (all names are guesses).

struct Unk_Say;
struct Unk_Client;
struct Unk_View;
struct Unk_Battle;

struct Unk_Say {
    u32 a;
    u8 b;
    u8 c;
    u8 d;
    u8 e;
};

typedef bool (Unk_Client::*Unk_Step)();

struct Unk_Client {
    u8 unk_0[0x30];
    Unk_Step step;
    Unk_Say said;
    u8 unk_40[0x5F];
    u8 flags;
};

struct Unk_View {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
};

struct Unk_Battle {
    u8 unk_0[0x14];
    Unk_View* view;
    u8 unk_18[0x7B8];
    Unk_Say said;
    u8 unk_7D8[0x44];
    u8 flags;
    u8 unk_81D[0xB];
    Unk_Client* clients[4];
};

extern "C" {
void* f_DllBattle_000006D0();
bool f_DllBattle_000006D8(void*);
bool f_DllBattle_000006E0(void*);
void f_DllBattle_0007B8AC(void*);
}

static void Copy(Unk_Say* to, const Unk_Say* from) {
    to->a = from->a;
    to->b = from->b;
    to->c = from->c;
    to->d = from->d;
    to->e = from->e;
}

static Unk_Client* Client(Unk_Battle* me, u32 i) {
    return me->clients[i];
}

//! DllBattle:0x00017570 f_DllBattle_00017570 set=fpreg
extern "C" bool f_DllBattle_00017570(Unk_Battle* me) {
    if ((me->flags & 1) == 0) {
        if (f_DllBattle_000006D8(f_DllBattle_000006D0()) || f_DllBattle_000006E0(f_DllBattle_000006D0())) {
            me->flags |= 1;
            for (u32 i = 0; i < 4; i++) {
                Unk_Client* one = Client(me, i);
                if (one != 0) {
                    one->flags |= 2;
                }
            }
        }
    } else if ((me->flags & 2) != 0) {
        return true;
    }
    bool any = false;
    for (u32 i = 0; i < 4; i++) {
        if (me->clients[i] != 0 && (me->clients[i]->*me->clients[i]->step)()) {
            any = true;
            Copy(&me->said, &me->clients[i]->said);
        }
    }
    f_DllBattle_0007B8AC(me->view);
    me->view->v34();
    return any;
}
