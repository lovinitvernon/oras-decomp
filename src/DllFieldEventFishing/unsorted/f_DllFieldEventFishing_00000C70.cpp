// file: src/main/unsorted/fish0C70.cpp
//! DllFieldEventFishing:0x00000C70 f_DllFieldEventFishing_00000C70
#include "types.h"

// Field names, layouts and helper signatures are guesses.
struct Game {
    u8 pad[0x14];
    void* map;
    u8 reserved[12];
    void* sound;
};
struct Player {
    u8 pad[0x24];
    u8 form;
};
struct FishingEvent {
    u8 pad[0x1c];
    u32 step;
    void* field;
    Game* game;
    u8 gap[12];
    void* manager;
    Player* player;
    void* model;
    u8 direction;
    u8 reserved[11];
    u8 mode;
    u8 gap4D[0x77];
    void* node;
    void* scene;
    u8 gapCC[0x1c];
    u8 form, wanted;
};
extern "C" {
void f_DllFieldEventFishing_00000228(Player*, u32, u32);
u8 f_DllFieldEventFishing_00000278(void*, u32);
void f_DllFieldEventFishing_00000218(void*, u32, u8);
void f_DllFieldEventFishing_00000280(void*, void*, u8);
void f_DllFieldEventFishing_00000288(void*, void*, bool, u32);
void f_DllFieldEventFishing_00000290(void*, void*);
void f_DllFieldEventFishing_00000298(void*, f32, u32);
}
static void Turn(FishingEvent* me) {
    if (me->form != 20) {
        if (me->form != me->wanted)
            f_DllFieldEventFishing_00000228(me->player, me->form, 1);
        me->wanted = f_DllFieldEventFishing_00000278(me->game->map, me->form);
        me->form = 20;
    }
}

extern "C" u32 f_DllFieldEventFishing_00000C70(FishingEvent* me) {
    switch (me->step) {
    case 0:
        Turn(me);
        ++me->step;
        // Fall through when the requested form is already active.
    case 1:
        if (me->player->form != me->wanted)
            break;
        f_DllFieldEventFishing_00000218(me->model, 243, me->direction);
        f_DllFieldEventFishing_00000280(me->manager, me->model, me->mode);
        f_DllFieldEventFishing_00000288(me->manager, me->model, me->mode != 0, 0);
        f_DllFieldEventFishing_00000290(me->scene, me->node);
        f_DllFieldEventFishing_00000298(me->game->sound, 1.0f, 30);
        ++me->step;
        return 11;
    case 2:
        return 11;
    }
    return 8;
}
