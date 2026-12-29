// file: src/DllField/field/EventFieldSkillAnawohoruIn/f_DllField_00031470.cpp
#include "types.h"

// The step of an event that puts a character's part in place, once its files are there.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Place38 {
    u8 unk_0[0x38];
};

class Unk_Part {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(u32 on);
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(u32 layer, f32 value);
};

struct Unk_Buffer24 {
    u8 unk_0[0x24];
};

struct Unk_Scene {
    u8 unk_0[0x34];
    void* parts;
};

struct Unk_MapHolder {
    u8 unk_0[0x7C];
    void* map;
};

struct Unk_World {
    u8 unk_0[0x100];
    Unk_Scene* scene;
    u8 unk_104[8];
    Unk_MapHolder* holder;
};

struct Unk_State {
    u8 unk_0[0x28];
    void* kind;
};

struct Unk_Game {
    u8 unk_0[0x1C];
    Unk_State* state;
    u8 unk_20[0x28];
    Unk_World* world;
};

struct Unk_Owner {
    u8 unk_0[0xC];
    void* body;
};

struct Unk_PartEvent {
    u8 unk_0[0x18];
    void* files;
    u32 step;
    u32 file;
    void* memory;
    u8 unk_28[4];
    Unk_Owner* owner;
    u8 unk_30[0xC];
    u32 heap;
    void* buffer;
    Unk_Part* part;
    Unk_Buffer24 first;
    Unk_Buffer24 second;
};

extern "C" {
void f_DllField_00001B18(void* files, u32 file, u32 a);
bool f_DllField_00001B20(void* files);
void f_DllField_00001B28(void* files, void* memory, void* buffer, s32 size, u32 a);
void f_DllField_00001BF8(void* files, u32 at, Unk_Buffer24* out, u32 count);
void f_DllField_00001C00(void* files, void* buffer, u32 heap, u32 a, Unk_Part** part, Unk_Buffer24** list, u32 count, u32 b);
void f_DllField_00001C30(void* parts, Unk_Part* part, u32 a, u32 layer);
u32 f_DllField_00001C38(void* a0);
void f_DllField_00090314(Unk_Place38* place, void* map, Unk_MapHolder* holder);
void f_DllField_00000D08(void* body, Unk_Place38* place);
void f_DllField_0008F0B4(Unk_Place38* place, Vec3* out);
Unk_Scene* f_DllField_000E5D98(Unk_World* world);
void f_DllField_00001C10(Unk_Part* part, const Vec3* at);
}

//! DllField:0x00031470 f_DllField_00031470 set=fpreg
extern "C" bool f_DllField_00031470(Unk_PartEvent* me, Unk_Game* game) {
    Unk_Owner* owner = me->owner;
    Unk_World* world = game->world;
    Unk_MapHolder* holder = world->holder;
    void* body = owner->body;
    switch (me->step) {
        case 0:
            f_DllField_00001B18(me->files, me->file, 0);
            me->step++;
            break;
        case 1:
            if (f_DllField_00001B20(me->files)) {
                me->step++;
            }
            break;
        case 2: {
            f_DllField_00001B28(me->files, me->memory, me->buffer, -1, 0);
            void* parts = f_DllField_000E5D98(world)->parts;
            f_DllField_00001BF8(me->files, 4, &me->first, 1);
            f_DllField_00001BF8(me->files, 3, &me->second, 2);
            Unk_Buffer24* list[2] = { &me->first, &me->second };
            f_DllField_00001C00(me->files, me->buffer, me->heap, 1, &me->part, list, 2, 0);
            f_DllField_00001C30(parts, me->part, 0, 8);
            u32 kind = f_DllField_00001C38(game->state->kind);
            if (kind == 3 || kind == 10) {
                me->part->vf1C(0);
            } else {
                me->part->vf1C(1);
            }
            me->part->vf40(0, 1.0f);
            me->part->vf40(1, 1.0f);
            Unk_Place38 place;
            f_DllField_00090314(&place, holder->map, holder);
            f_DllField_00000D08(body, &place);
            Vec3 at;
            f_DllField_0008F0B4(&place, &at);
            Vec3 copy = at;
            f_DllField_00001C10(me->part, &copy);
            me->step++;
        }
        case 3:
            return true;
    }
    return false;
}
