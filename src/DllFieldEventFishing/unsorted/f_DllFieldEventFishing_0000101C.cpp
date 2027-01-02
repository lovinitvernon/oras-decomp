// file: src/main/unsorted/fish101C.cpp
//! DllFieldEventFishing:0x0000101C f_DllFieldEventFishing_0000101C set=fpreg
#include "types.h"

// Field names, layouts and helper signatures are guesses.
// Decision 0010: the default set differs in the next state and frame comparison.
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
    Unk_Model* models[3];
    s32 time, reservedD4;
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
extern const u32 data_DllFieldEventFishing_000020CC[];
void f_DllFieldEventFishing_00000300(void*, u32, u32, u32, u32, u32, u32);
void* f_DllFieldEventFishing_00000308(void*);
f32 f_DllFieldEventFishing_00000310(void*);
f32 f_DllFieldEventFishing_00000318(void*);
void f_DllFieldEventFishing_00000280(void*, void*, u8);
void f_DllFieldEventFishing_00000288(void*, void*, bool, u32);
void f_DllFieldEventFishing_000002B8(void*, u32);
void f_DllFieldEventFishing_000002C0(u32, u32, void*, u32, u32);
void f_DllFieldEventFishing_00000320(void*);
}

extern "C" u32 f_DllFieldEventFishing_0000101C(FishingEvent* me, u32 next, u32 message) {
    switch (me->step) {
    case 0:
        SetMotion(me, 3);
        f_DllFieldEventFishing_00000220(data_DllFieldEventFishing_000020CC[me->rod]);
        f_DllFieldEventFishing_000011F8(me, 20, 0);
        me->timer = 10;
        ++me->step;
        break;
    case 1:
        if (--me->timer < 0) {
            f_DllFieldEventFishing_00000300(me->field, message, 0, 0, 0, 0, 0);
            ++me->step;
        }
        break;
    case 2: {
        void* animation = f_DllFieldEventFishing_00000308(me->actor);
        f32 end = f_DllFieldEventFishing_00000310(animation);
        f32 frame = f_DllFieldEventFishing_00000318(animation);
        if (frame >= end - 1.0f) {
            f_DllFieldEventFishing_00000280(me->manager, me->actor, me->mode);
            f_DllFieldEventFishing_00000288(me->manager, me->actor, me->mode != 0, 0);
            f_DllFieldEventFishing_000002B8(me->game->save->records, 109);
            Game* game = me->game;
            f_DllFieldEventFishing_000002C0(8, 0, game->map, 0, 0);
            f_DllFieldEventFishing_00000238(1, L"\u9023\u7d9a\u6210\u529f\u6570\u30af\u30ea\u30a2");
            f_DllFieldEventFishing_00000320(me->chain);
            return 8;
        }
        break;
    }
    }
    return next;
}
