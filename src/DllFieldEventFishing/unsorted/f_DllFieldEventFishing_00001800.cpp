// file: src/main/unsorted/fish1800.cpp
//! DllFieldEventFishing:0x00001800 f_DllFieldEventFishing_00001800
#include "types.h"

// Field names, layouts and helper signatures are guesses.
struct Field { u8 pad[0x7c]; void* world; };
struct Place { u8 pad[0x104]; void* encounters; void* other; Field* field; };
struct Transform { u32 data[14]; };
struct FishingEvent {
    u8 pad[0x20];
    void* field;
    void* game;
    void* keys;
    Place* place;
    u8 reserved[12];
    void* actor;
    u8 gap[0x8c];
    void* child;
    s32 time;
    u8 gapD4[12];
    u32 kind;
};
extern "C" {
void f_DllFieldEventFishing_000001B0(Transform*, void*, Field*);
u8 f_DllFieldEventFishing_000001C0(void*);
void f_DllFieldEventFishing_000001C8(void*, u8, Transform*, u32);
bool f_DllFieldEventFishing_00000268(void*, Transform*, u32*);
void f_DllFieldEventFishing_00000238(u32, const wchar_t*, ...);
u32 f_DllFieldEventFishing_00000B14(FishingEvent*);
void* f_DllFieldEventFishing_00000388(void*, void*, u32, u32, u32);
bool f_DllFieldEventFishing_00000368(void*, u32, u32);
extern const wchar_t data_DllFieldEventFishing_0000214C[];
extern const wchar_t data_DllFieldEventFishing_00002154[];
}

static void StartEncounter(FishingEvent* me, u32 kind, const u32& tile, u32 chance) {
    Place* place = me->place;
    me->child = f_DllFieldEventFishing_00000388(place->encounters, me->field, kind, tile, chance);
}

static u32 CheckEncounter(FishingEvent* me) {
    u32 kind = 5;
    switch (me->kind) {
    case 0: kind = 5; break;
    case 1: kind = 6; break;
    case 2: kind = 7; break;
    }
    Transform target;
    f_DllFieldEventFishing_000001B0(&target, me->place->field->world, me->place->field);
    f_DllFieldEventFishing_000001C8(me->actor, f_DllFieldEventFishing_000001C0(me->actor), &target, 2);
    u32 tile;
    f_DllFieldEventFishing_00000268(me->actor, &target, &tile);
    StartEncounter(me, kind, tile, f_DllFieldEventFishing_00000B14(me));
    if (me->child) {
        f_DllFieldEventFishing_00000238(1, data_DllFieldEventFishing_0000214C);
        return 5;
    }
    f_DllFieldEventFishing_00000238(1, data_DllFieldEventFishing_00002154);
    return 10;
}

extern "C" u32 f_DllFieldEventFishing_00001800(FishingEvent* me) {
    if (--me->time <= 0)
        return CheckEncounter(me);
    return f_DllFieldEventFishing_00000368(me->keys, 16, 0) ? 7 : 4;
}
