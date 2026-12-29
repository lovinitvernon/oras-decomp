#include "types.h"

// The damage a move would do
// (all names are guesses).

struct Unk_Pk;
struct Unk_Al;
struct Unk_Fl;
struct Unk_Wz;

struct Unk_Pk {
    u8 unk_0[0x1B];
    u8 flags;
};

struct Unk_Al {
    u8 unk_0[0x84];
    Unk_Pk* list[0x18];
};

struct Unk_Fl {
    u8 unk_0[0x4];
    void* rule;
    Unk_Al* all;
    u8 unk_C[0x1074];
    u32 depth;
};

struct Unk_Wz {
    u8 b[0x14];
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
bool f_DllBattle_00000438(u32);
u32 f_DllBattle_00069A1C(Unk_Fl*, u32, u32, u32);
void f_DllBattle_0006F9A0(Unk_Fl*, u32, Unk_Pk*, Unk_Wz*);
void f_DllBattle_0006FF24(Unk_Fl*, Unk_Pk*, Unk_Pk*, Unk_Wz*, u32, u32, u32, u32, u32, u16*);
Unk_Pk* f_DllBattle_00079530(void*, Unk_Al*, Unk_Pk*);
}

static Unk_Pk* Get(Unk_Al* all, u32 i) {
    if (i >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (all->list[i] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return all->list[i];
}

//! DllBattle:0x000593F8 f_DllBattle_000593F8 set=fpreg
extern "C" u16 f_DllBattle_000593F8(Unk_Fl* me, u32 a, u32 b, u32 waza, u32 full, u32 plain) {
    if (waza != 0 && f_DllBattle_00000438(waza)) {
        Unk_Pk* who = Get(me->all, a);
        Unk_Pk* to = Get(me->all, b);
        me->depth++;
        if ((to->flags & 0x40) != 0) {
            to = f_DllBattle_00079530(me->rule, me->all, to);
        }
        u32 rate = full == 0 ? 7 : f_DllBattle_00069A1C(me, a, b, waza);
        Unk_Wz data;
        u16 out;
        f_DllBattle_0006F9A0(me, waza, who, &data);
        f_DllBattle_0006FF24(me, who, to, &data, rate, 0x1000, 0, plain ^ 1, 0, &out);
        me->depth--;
        return out;
    }
    return 0;
}
