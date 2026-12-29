#include "types.h"

// What a client of the battle does with the commands of the server: stand-ins, counters and the weather
// (all names are guesses).

struct Unk_List;
struct Unk_Client;
struct Unk_Poke;
struct Unk_All;
struct Unk_Sky;
struct Unk_Row;
struct Unk_Client2;

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

struct Unk_List {
    void Set(const u32* args) {
        count = args[0];
        if (count < 16) {
            for (u32 i = 0; i < count; i++) {
                list[i] = args[i + 1];
            }
        } else {
            f_DllBattle_000003A8(0, 0, 0);
        }
    }

    u32 list[16];
    u8 count;
};

struct Unk_Client {
    u8 unk_0[0x8];
    Unk_All* all;
    u8 unk_C[0x174];
    Unk_List said;
};

struct Unk_Poke {
    u8 unk_0[0x16D];
    u8 counts[5];
    u8 unk_172[0x96];
    u16 standIn;
};

struct Unk_All {
    u8 unk_0[0x84];
    Unk_Poke* list[0x18];
};

struct Unk_Sky {
    u8 on;
    u8 kind;
    u8 unk_2[0x2];
    u32 turns;
    void* unk_8;
    void* job;
};

struct Unk_Row {
    u16 text;
    u16 unk_2;
};

typedef bool (Unk_Client2::*Unk_Step)();

struct Unk_Client2 {
    bool f_DllBattle_00007608();

    u8 unk_0[0x30];
    Unk_Step step;
    u8 unk_38[0x8];
    Unk_Sky* sky;
    u8 unk_44[0x84];
    void* view;
};

extern "C" {
extern const Unk_Row data_DllBattle_000DBE28[];
void f_DllBattle_0003EE2C(void*, u32);
bool f_DllBattle_00045784(void*);
void f_DllBattle_00051104(void*);
void* f_DllBattle_00075D34(u32, u32);
void f_DllBattle_00076190(void*, u32);
void f_DllBattle_000788E8(void*, u32, u32);
bool f_DllBattle_0007B274(void*);
}

//! DllBattle:0x000056D0 f_DllBattle_000056D0
extern "C" u32 f_DllBattle_000056D0(Unk_Client* me, u32 a, const u32* args) {
    me->said.Set(args);
    return 1;
}

static Unk_Poke* PokemonOf(Unk_All* all, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (all->list[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return all->list[id];
}

static void Put(Unk_Poke* poke, u16 to) {
    if (poke->standIn != 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    poke->standIn = to;
    f_DllBattle_00076190(poke, 8);
}

//! DllBattle:0x0000EDC4 f_DllBattle_0000EDC4 set=fpreg
extern "C" u32 f_DllBattle_0000EDC4(Unk_Client* me, u32 a, const u32* args) {
    Put(PokemonOf(me->all, args[0]), args[1]);
    return 1;
}

//! DllBattle:0x0000EE54 f_DllBattle_0000EE54
extern "C" u32 f_DllBattle_0000EE54(Unk_Client* me, u32 a, const u32* args) {
    PokemonOf(me->all, args[0])->standIn = 0;
    return 1;
}

static void SetCounter(Unk_Poke* poke, u8 which, u8 to) {
    if (which >= 5) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    poke->counts[which] = to;
}

//! DllBattle:0x0000EEB4 f_DllBattle_0000EEB4
extern "C" u32 f_DllBattle_0000EEB4(Unk_Client* me, u32 a, const u32* args) {
    SetCounter(PokemonOf(me->all, args[0]), args[1], args[2]);
    return 1;
}

static bool Skip(const Unk_Client2* me) {
    return me->step == &Unk_Client2::f_DllBattle_00007608;
}

static void SetSky(Unk_Sky* sky, u8 kind, u16 turns) {
    sky->kind = kind;
    sky->turns = turns;
    if (sky->job != 0) {
        f_DllBattle_00051104(sky->job);
        sky->job = 0;
    }
    if (kind != 0 && sky->on != 0) {
        sky->job = f_DllBattle_00075D34(0, kind);
    }
}

//! DllBattle:0x0000F2F0 f_DllBattle_0000F2F0 set=fpreg
extern "C" bool f_DllBattle_0000F2F0(Unk_Client2* me, u32* step, const u32* args) {
    u8 kind = args[0];
    switch (*step) {
        case 0:
            SetSky(me->sky, args[0], args[1]);
            if (kind < 8) {
                f_DllBattle_0003EE2C(me->view, kind);
            }
            if (Skip(me)) {
                return true;
            }
            ++*step;
            break;
        case 1:
            if (f_DllBattle_00045784(me->view)) {
                f_DllBattle_000788E8(me->view, data_DllBattle_000DBE28[kind].text, 0);
                ++*step;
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
