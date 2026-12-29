#include "types.h"

// What the opponent remembers and counts before it chooses a move
// (all names are guesses).

struct Unk_Waza;
struct Unk_Four;
struct Unk_Who;
struct Unk_Thinker;
struct Unk_Ids;
struct Unk_Tab;

struct Unk_Waza {
    u16 id;
    u16 w[6];
};

struct Unk_Four {
    u16 id[4];
};

struct Unk_Who {
    u8 unk_0[0x19];
    u8 slot;
    u8 unk_1A[0x102];
    Unk_Waza wazas[3];
    u8 unk_146[0xC];
    u8 count;
};

struct Unk_Thinker {
    u8 unk_0[0x8];
    void* sides;
    u8 unk_C[0x190];
    Unk_Four seen[0x18];
};

struct Unk_Ids {
    u32 w[2];
};

struct Unk_Tab {
    u8 unk_0[0x50];
    Unk_Ids ids;
};

extern "C" {
extern const Unk_Tab data_DllBattle_000DB258;
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_00062210(void*, u32);
Unk_Who* f_DllBattle_00076BF0(void*, u32);
u32 f_DllBattle_0007A934(void*, u32);
}

static Unk_Who* Who(Unk_Thinker* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->sides, id);
}

static u16 WazaId(const Unk_Who* who, u8 i) {
    if (who->count <= i) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return who->wazas[i].id;
}

static bool Seen(Unk_Thinker* me, u32 slot, u32 id) {
    for (s32 i = 0; i < 4; i++) {
        if (me->seen[slot].id[i] != 0 && me->seen[slot].id[i] == id) {
            return true;
        }
    }
    return false;
}

//! DllBattle:0x0003788C f_DllBattle_0003788C set=fpreg
extern "C" bool f_DllBattle_0003788C(Unk_Thinker* me, u32 side, u32 id) {
    Unk_Who* who = Who(me, side);
    if (f_DllBattle_0007A934(who, 0xD) != 0) {
        if (side != 1 && side != 3) {
            return Seen(me, who->slot, id);
        }
        u8 count = who->count;
        for (u32 i = 0; i < count; i++) {
            if (WazaId(who, i) == id) {
                return true;
            }
        }
    }
    return false;
}

static u8 IdAt(const Unk_Ids& ids, u32 i) {
    return reinterpret_cast<const u8*>(&ids)[i];
}

//! DllBattle:0x00081338 f_DllBattle_00081338 set=fpreg
extern "C" u32 f_DllBattle_00081338(Unk_Thinker* me, const u32* args) {
    Unk_Who* who = Who(me, args[0]);
    u32 sum = 0;
    Unk_Ids ids = data_DllBattle_000DB258.ids;
    for (u32 i = 0; i < 7; i++) {
        s32 now = f_DllBattle_0007A934(who, IdAt(ids, i));
        if (now > 6) {
            sum += now - 6;
        }
    }
    return sum;
}
