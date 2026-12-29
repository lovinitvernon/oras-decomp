// file: src/DllField/field/EventEntranceOutPerformanceDOOR/f_DllField_00032F8C.cpp
#include "types.h"
// The names of the structs and their fields are guesses.
struct Unk_Command {
    u16 id;
    u8 dir;
    u8 mode;
};
extern "C" {
void* f_DllField_000E5DC8(void*);
void* f_DllField_000E5D98(void*);
void* f_DllField_0008723C(void*, s32, s32);
bool f_DllField_00001C28(void*);
void f_DllField_00001568(void*, u32);
void f_DllField_00087218(void*, u32);
u8 f_DllField_00087210(void*);
void f_DllField_000019E0(void*, const Unk_Command*, u32);
void f_DllField_00001D10(void*);
bool f_DllField_000019E8(void*);
void f_DllField_00016090(void*);
bool f_DllField_00091E3C(void*);
}

//! DllField:0x00032F8C f_DllField_00032F8C set=fpreg
struct Unk_DoorModel {
    u8 pad_0[0x1a4];
    u32 motion;
};
struct Unk_DoorScene {
    u8 pad_0[0xaa0];
    Unk_DoorModel* model;
};
struct Unk_DoorPlayer {
    u8 pad_0[0xc];
    void* walker;
};
struct Unk_DoorField {
    u8 pad_0[0x170];
    void* map;
};
class Unk_DoorTask {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void Begin();
    u8 pad_4[0x18];
    Unk_DoorField* field;
    u8 pad_20[0x3];
    u8 kind;
    u8 pad_24[0x1d];
    u8 hasDoor;
    u8 pad_42[0x2];
    f32 x, y, z;
    u32 step;
    Unk_Command commands[2];
    u8 frames;
};
static inline Unk_DoorModel* Model(Unk_DoorTask* me) {
    return static_cast<Unk_DoorScene*>(f_DllField_000E5D98(me->field))->model;
}
static inline s32 Grid(f32 value) {
    s32 whole = static_cast<s32>(value);
    return whole / 18;
}
extern "C" u32 f_DllField_00032F8C(Unk_DoorTask* me) {
    Unk_DoorPlayer* player = static_cast<Unk_DoorPlayer*>(f_DllField_000E5DC8(me->field));
    void* walker = player->walker;
    u8 hasDoor = me->hasDoor;
    void* door = 0;
    Unk_DoorField* field = me->field;
    void* map = field->map;
    if (hasDoor) {
        s32 x = Grid(me->x);
        s32 z = Grid(me->z);
        door = f_DllField_0008723C(map, x, z);
    }
    switch (me->step) {
    case 0:
        if (me->kind == 1) {
            me->Begin();
        }
        me->step++;
        return 1;
    case 1:
        if (me->kind != 0) {
            u32* motion = &Model(me)->motion;
            if (!f_DllField_00001C28(motion)) {
                return 0;
            }
            f_DllField_00001568(motion, 0);
            me->step++;
            return 1;
        }
        me->step = 2;
        return 1;
    case 2:
        f_DllField_00087218(Model(me), 0);
        me->commands[0].id = 0x13;
        me->commands[0].dir = f_DllField_00087210(player);
        me->commands[0].mode = 1;
        me->commands[1].id = 1;
        me->commands[1].dir = f_DllField_00087210(player);
        me->commands[1].mode = 1;
        f_DllField_000019E0(walker, me->commands, 2);
        me->step++;
        return 1;
    case 3:
        f_DllField_00001D10(walker);
        if (!f_DllField_000019E8(player->walker)) {
            return 0;
        }
        me->step++;
        return 1;
    case 4:
        if (door != 0) {
            f_DllField_00016090(door);
            me->step++;
            return 1;
        }
        f_DllField_00087218(Model(me), 1);
        return 2;
    case 5:
        if (door == 0 || !f_DllField_00091E3C(door)) {
            break;
        }
        f_DllField_00087218(Model(me), 1);
        me->frames = 0;
        me->step++;
        return 1;
    case 6:
        return 2;
    }
    return 0;
}
