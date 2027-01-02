// file: src/main/unsorted/fish13C0.cpp
//! DllFieldEventFishing:0x000013C0 f_DllFieldEventFishing_000013C0 set=fpreg
#include "types.h"

// Field names, layouts and helper signatures are guesses.
// Decision 0010: the default set differs in the model and part count registers.
class Unk_Model {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void SetMode(u32); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void SetRate(f32 rate, u32 slot); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual bool IsOver(u32 part);
};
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
bool f_DllFieldEventFishing_000002A0(void*);
u32 f_DllFieldEventFishing_00000348(Unk_Model*);
s32 f_DllFieldEventFishing_00000350(u32);
void f_DllFieldEventFishing_00000358(u32, u32, s32, u32);
void f_DllFieldEventFishing_00000298(void*, f32, u32);
extern const wchar_t data_DllFieldEventFishing_0000215C[];
}

static bool IsOver(FishingEvent* me, u32 at) {
    u32 count = f_DllFieldEventFishing_00000348(me->models[at]);
    for (u32 i = 0; i < count; ++i) {
        if (!me->models[at]->IsOver(i))
            return false;
    }
    return true;
}

extern "C" u32 f_DllFieldEventFishing_000013C0(FishingEvent* me) {
    switch (me->step) {
    case 0:
        if (f_DllFieldEventFishing_000002A0(me->actor)) {
            me->delay = 2;
            SetMotion(me, 1);
            ++me->step;
        }
        break;
    case 1:
        if (--me->delay <= 0) {
            me->models[0]->SetMode(1);
            f_DllFieldEventFishing_000011F8(me, 12, 0);
            f_DllFieldEventFishing_00000358(0xa00ae, 0, -1, 0);
            ++me->step;
        }
        break;
    default:
        if (IsOver(me, 0)) {
            me->time = f_DllFieldEventFishing_00000350(7) * 15 + 30;
            f_DllFieldEventFishing_00000238(1, data_DllFieldEventFishing_0000215C, me->time);
            f_DllFieldEventFishing_000011F8(me, 8, 1);
            f_DllFieldEventFishing_00000298(me->game->sound, 0.5f, 30);
            return 4;
        }
    }
    return 3;
}
