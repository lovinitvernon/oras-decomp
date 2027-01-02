// file: src/main/unsorted/fish09C4.cpp
//! DllFieldEventFishing:0x000009C4 f_DllFieldEventFishing_000009C4
#include "types.h"

// Field names, layouts and helper signatures are guesses.
struct Unk_Model;
struct Player { u8 pad[0x24]; u8 form; };
struct Trainer { u8 pad[0x10]; u32 kind; };
struct Save { u8 pad[0x1c8d4]; u8 records[1]; };
struct Game {
    Save* save;
    u8 pad[0x10];
    void* map;
    u8 gap[12];
    void* sound;
};
struct Motions { u16 rows[5][4]; };
struct FishingEvent {
    u8 pad[0x1c];
    u32 step;
    void* field;
    Game* game;
    void* keys;
    void* place;
    void* chain;
    void* manager;
    Player* player;
    void* actor;
    u8 direction;
    u8 reserved[7];
    u32 state;
    u8 mode;
    u8 gap[0x77];
    Unk_Model* models[4];
    s32 time;
    s32 delay;
    u32 rod, kind;
    s32 timer;
    u8 form, wanted;
};
extern "C" {
extern const Motions data_DllFieldEventFishing_00002074;
extern const Motions data_DllFieldEventFishing_0000204C;
Trainer* f_DllFieldEventFishing_00000210(void*);
void f_DllFieldEventFishing_00000218(void*, u32, u8);
void f_DllFieldEventFishing_00000220(u32);
void f_DllFieldEventFishing_00000238(u32, const wchar_t*, ...);
void f_DllFieldEventFishing_000011F8(FishingEvent*, u32, u32);
}
static void SetMotion(FishingEvent* me, u32 row) {
    u16 motion;
    if (f_DllFieldEventFishing_00000210(me->place)->kind == 1)
        motion = data_DllFieldEventFishing_00002074.rows[row][me->rod];
    else
        motion = data_DllFieldEventFishing_0000204C.rows[row][me->rod];
    f_DllFieldEventFishing_00000218(me->actor, motion, me->direction);
}
extern "C" {
extern const u32 data_DllFieldEventFishing_0000209C[][3];
bool f_DllFieldEventFishing_00000208(void*, void*, u32, u8);
void f_DllFieldEventFishing_00000228(Player*, u32, u32);
}

static void StartMotionEffect(FishingEvent* me, u32 kind) {
    f_DllFieldEventFishing_00000220(data_DllFieldEventFishing_0000209C[me->rod][kind]);
}

static void PreparePlayer(FishingEvent* me, u8 form) {
    me->form = form;
    if (form == 1 || form == 2 || form == 11) {
        f_DllFieldEventFishing_00000228(me->player, 0, 1);
        me->wanted = 0;
    } else {
        me->wanted = form;
    }
}

extern "C" u32 f_DllFieldEventFishing_000009C4(FishingEvent* me) {
    u32 action = 2;
    switch (me->step) {
    case 0:
        me->mode = 1;
        PreparePlayer(me, me->player->form);
        ++me->step;
    case 1:
        switch (me->kind) {
        case 0: action = 2; break;
        case 1: action = 8; break;
        case 2: action = 9; break;
        }
        if (!f_DllFieldEventFishing_00000208(me->manager, me->actor, action, me->mode))
            break;
        SetMotion(me, 0);
        StartMotionEffect(me, me->kind);
        ++me->step;
        me->state = 0;
    case 2:
        if (me->player->form != me->wanted)
            break;
    default:
        return 3;
    }
    return 1;
}
