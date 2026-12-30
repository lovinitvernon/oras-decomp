// file: src/main/unsorted/f_DllFieldEventTakinobori_00000A48__DllFieldEventTakinobori_0x00000A48.cpp
// The vine climbing event's steps. Class names are the game's or t_ plus an address; other names are guesses.
#include "types.h"
class Unk_Heap;
struct Unk_Events;
struct Unk_Place;
struct Unk_Vec3 {
    f32 x, y, z;
};
struct Unk_Holder {
    u8 pad_0[0x7C];
    void* map;
};
struct Unk_Field {
    u8 pad_0[0x10C];
    Unk_Holder* holder;
};
struct Unk_Record {
    u8 pad_0[0x29E];
    bool hasClimbed;
};
struct Unk_Place {
    u8 pad_0[0xC];
    void* record;
    s32 kind;
};
class Unk_Model {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(u32 on);
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4(u32 at, f32 weight);
};
struct Unk_ClimbEvent {
    u8 pad_0[0x18];
    Unk_Field* field;
    s32 step;
    void* body;
    void* face;
    u8 pad_28[4];
    Unk_Vec3 scale;
    u8 pad_38[0x18];
    void* player;
    u8 pad_54[0x20];
    Unk_Model* models[2];
    u8 pad_7C[8];
    void* scene;
    u8 pad_88[0x19];
    bool isWaving;
    u8 kind;
};
struct Unk_Game {
    u8 pad_0[0x18];
    Unk_Events* events;
};
struct Unk_RailPosition {
    u8 unk_0[0x38];
};
extern "C" {
void f_DllFieldEventTakinobori_00000180(void* player, u32 flags);
Unk_Place* f_DllFieldEventTakinobori_000001B8(Unk_Field* field);
void f_DllFieldEventTakinobori_000001C0(void* chain, u32 motion, u32 a, f32 frame);
bool f_DllFieldEventTakinobori_000001C8(void* chain);
void f_DllFieldEventTakinobori_000001D8(Unk_RailPosition* at, void* map, Unk_Holder* holder);
void f_DllFieldEventTakinobori_000001E0(Unk_RailPosition* at, const Unk_Vec3* place);
void f_DllFieldEventTakinobori_000001E8(void* player, const Unk_RailPosition* at);
void f_DllFieldEventTakinobori_000001F0(void* player);
void f_DllFieldEventTakinobori_00000200(u32 sound);
void f_DllFieldEventTakinobori_00000218(Unk_Model* model, const Unk_Vec3* scale);
Unk_Record* f_DllFieldEventTakinobori_00000220(void* record);
void f_DllFieldEventTakinobori_00000228(void* scene, Unk_Model* model);
void f_DllFieldEventTakinobori_00000230(void* player, u32 flags);
Unk_Heap* f_DllFieldEventTakinobori_00000238(Unk_Events* events);
void* f_DllFieldEventTakinobori_00000240(u32 size, Unk_Heap* heap);
void f_DllFieldEventTakinobori_00000258(Unk_Events* events, void* event);
void f_DllFieldEventTakinobori_00000260(void* event, u32 a, s32 b, s32 c, s32 d);
void f_DllFieldEventTakinobori_00000268(u32 a, u32 frames);
bool f_DllFieldEventTakinobori_00000270();
void f_DllFieldEventTakinobori_00000278(Unk_Record* record);
bool f_DllFieldEventTakinobori_00001A84(Unk_ClimbEvent* me);
extern const u8 data_DllFieldEventTakinobori_00003015[5][4];
extern const u8 data_DllFieldEventTakinobori_00003029[5][4];
extern const u8 data_DllFieldEventTakinobori_0000304D[5][4];
extern const u32 data_DllFieldEventTakinobori_00003064[];
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllFieldEventTakinobori_00000240(size, heap);
}
class t_DllFieldEventTakinobori_00000250 {
public:
    t_DllFieldEventTakinobori_00000250();
    u8 unk_0[0x58];
};
class t_DllFieldEventTakinobori_00000248 {
public:
    t_DllFieldEventTakinobori_00000248(Unk_Heap* heap);
    virtual ~t_DllFieldEventTakinobori_00000248();
    u32 unk_4[5];
};
namespace field {
class EventFieldCaptureDemo : public t_DllFieldEventTakinobori_00000248 {
public:
    EventFieldCaptureDemo(Unk_Heap* heap) : t_DllFieldEventTakinobori_00000248(heap), unk_18(0), unk_78(0x25), unk_91(true), unk_92(false) {}
    virtual ~EventFieldCaptureDemo();
    u32 unk_18;
    u32 unk_1C;
    t_DllFieldEventTakinobori_00000250 m_20;
    u32 unk_78;
    u8 pad_7C[0x15];
    bool unk_91;
    bool unk_92;
    u8 pad_93[0xD];
};
}
//! DllFieldEventTakinobori:0x00000A48 f_DllFieldEventTakinobori_00000A48 set=fpreg
static void Start(Unk_ClimbEvent* me, void* event) {
    s32 kind;
    if (!me->isWaving) {
        kind = 0x24;
    } else {
        kind = 0x23;
    }
    f_DllFieldEventTakinobori_00000260(event, 0, kind, -1, -1);
}
static void PlayDemo(Unk_ClimbEvent* me, Unk_Events* events) {
    field::EventFieldCaptureDemo* event = new (f_DllFieldEventTakinobori_00000238(events)) field::EventFieldCaptureDemo(f_DllFieldEventTakinobori_00000238(events));
    f_DllFieldEventTakinobori_00000258(events, event);
    Start(me, event);
}
static void PlacePlayer(Unk_ClimbEvent* me) {
    Unk_RailPosition at;
    f_DllFieldEventTakinobori_000001D8(&at, me->field->holder->map, me->field->holder);
    f_DllFieldEventTakinobori_000001E0(&at, &me->scale);
    f_DllFieldEventTakinobori_000001E8(me->player, &at);
}
static Unk_Record* GetRecord(Unk_ClimbEvent* me) {
    return f_DllFieldEventTakinobori_00000220(f_DllFieldEventTakinobori_000001B8(me->field)->record);
}
typedef u8 Unk_Row[4];
static u8 GetMotion(Unk_ClimbEvent* me, s32 type, u32 row) {
    return type == 1 ? data_DllFieldEventTakinobori_00003015[row][me->kind] : data_DllFieldEventTakinobori_00003029[row][me->kind];
}
static u8 GetFace(u32 row, const u32& kind) {
    return data_DllFieldEventTakinobori_0000304D[row][kind];
}
extern "C" bool f_DllFieldEventTakinobori_00000A48(Unk_ClimbEvent* me, Unk_Game* game) {
    bool isDone = false;
    switch (me->step) {
    case 0:
        PlayDemo(me, game->events);
        me->step++;
        break;
    case 1:
        if (f_DllFieldEventTakinobori_00001A84(me)) {
            f_DllFieldEventTakinobori_00000180(me->player, 0x800);
            PlacePlayer(me);
            f_DllFieldEventTakinobori_000001F0(me->player);
            f_DllFieldEventTakinobori_00000268(0, 8);
            me->step++;
        }
        break;
    case 2:
        if (f_DllFieldEventTakinobori_00000270()) {
            me->step++;
        }
        break;
    case 3:
        f_DllFieldEventTakinobori_00000278(GetRecord(me));
        f_DllFieldEventTakinobori_000001C0(me->body, GetMotion(me, f_DllFieldEventTakinobori_000001B8(me->field)->kind, 4), 0, 0.0f);
        f_DllFieldEventTakinobori_000001C0(me->face, GetFace(0, me->kind), 0, 0.0f);
        me->models[1]->vf48(1);
        f_DllFieldEventTakinobori_00000218(me->models[1], &me->scale);
        me->models[1]->vfD4(0, 1.0f);
        me->models[1]->vfD4(1, 1.0f);
        me->models[1]->vfD4(2, 1.0f);
        f_DllFieldEventTakinobori_00000200(data_DllFieldEventTakinobori_00003064[me->kind]);
        me->models[0]->vf48(0);
        me->step++;
        break;
    case 4:
        GetRecord(me)->hasClimbed = true;
        if (!f_DllFieldEventTakinobori_000001C8(me->body)) {
            return isDone;
        }
        {
            for (s32 i = 0; i < 2; i++) {
                f_DllFieldEventTakinobori_00000228(me->scene, me->models[i]);
            }
            me->step++;
        }
        break;
    case 5:
        f_DllFieldEventTakinobori_00000230(me->player, 0x800);
        isDone = true;
        break;
    }
    return isDone;
}
