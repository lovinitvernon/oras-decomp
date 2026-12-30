// file: src/main/unsorted/sub_003EBBE8__0x003EBBE8.cpp
#include "types.h"
#include "Vec3.h"

// Steps of field and network events. All names are guesses.

//! 0x003EBBE8 sub_003EBBE8 set=fpreg
class Unk_Heap;
extern "C" void* sub_001235A8(u32 size, Unk_Heap* heap);
inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return sub_001235A8(size, heap);
}
namespace gamesystem {
class GameEvent {
public:
    GameEvent(Unk_Heap* heap);
    virtual ~GameEvent();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual s32 Unk_v4() = 0;
    virtual void Unk_v5() = 0;
    u32 unk_4;
    u32 unk_8;
    Unk_Heap* m_heap;
    u32 unk_10;
    void* m_module;
};
}
extern "C" u8 sub_003A67C0();  // returns 0: the linker put its result in place of the call, any of its kind fits
struct Unk_ChangeParam {
    u8 pad_0[0x41];
    u8 unk_41;
    u8 unk_42;
    u8 unk_43;
    u8 unk_44;
    u8 pad_45[0x14];
    u8 unk_59;
    u8 unk_5A;
    void SetWay(u8 way) {
        u8 none = sub_003A67C0();
        if (way == none) {
            return;
        }
        unk_43 = way;
        unk_41 = 1;
        unk_44 = none;
    }
};
namespace field {
class EventMapChangeCore : public gamesystem::GameEvent {
public:
    EventMapChangeCore(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_1C(0), unk_20(0), unk_24(0) {}
    virtual ~EventMapChangeCore();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    Unk_ChangeParam* m_param;
    u32 unk_1C;
    u32 unk_20;
    u8 unk_24;
};
}
struct Unk_ChangeWalk {
    u8 pad_0[0xA];
    u8 unk_A;
};
struct Unk_ChangePlace {
    f32 unk_0;
    u8 pad_4[3];
    u8 unk_7;
    f32 unk_8[12];
};
struct Unk_ChangeState {
    u8 pad_0[0x2C];
    Unk_ChangeWalk* unk_2C;
    u8 unk_30;
    u8 pad_31[0x47];
    Unk_ChangePlace unk_78;
    u8 pad_B0[0x38];
    Unk_ChangePlace unk_E8;
    u8 pad_120[8];
    u16 unk_128;
};
struct Unk_ChangeGame {
    u8 pad_0[0x18];
    void* m_events;
    Unk_ChangeState* m_state;
    u8 pad_20[0x28];
    void* unk_48;
};
class Unk_MapChange {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5();
    virtual void Begin(Unk_ChangeGame* game);
    virtual void End(Unk_ChangeGame* game);
    u8 pad_4[0x14];
    u32 m_step;
    u8 unk_1C;
    u8 unk_1D;
    u8 pad_1E[2];
    Unk_ChangeParam m_param;
};
extern "C" {
void* sub_0019BF60(void*);
void sub_003F5B1C(void*);
Unk_Heap* sub_0012BC9C(void*);
void sub_00108D40(void*, gamesystem::GameEvent*);
void sub_0019C348(Unk_ChangeGame*, u32);
void sub_003F63EC(void*);
}
static void KeepNow(Unk_ChangeState* state, u16 way) {
    u8 value = way;
    state->unk_E8 = state->unk_78;
    state->unk_E8.unk_7 = value;
}
static void KeepPlace(Unk_MapChange* me, Unk_ChangeState* state) {
    if (me->unk_1C != 0 && me->unk_1D == 1 && state->unk_2C->unk_A == 0) {
        KeepNow(state, state->unk_128);
    }
}
static inline field::EventMapChangeCore* AddCore(void* events) {
    field::EventMapChangeCore* event = new (sub_0012BC9C(events)) field::EventMapChangeCore(sub_0012BC9C(events));
    sub_00108D40(events, event);
    return event;
}
extern "C" u32 sub_003EBBE8(Unk_MapChange* me, Unk_ChangeGame* game) {
    switch (me->m_step) {
    case 0:
        if (me->unk_1C != 0) {
            me->unk_1D = game->m_state->unk_2C->unk_A != 0;
        }
        me->m_param.SetWay(game->m_state->unk_30);
        sub_003F5B1C(sub_0019BF60(game->unk_48));
        me->Begin(game);
        me->m_step++;
        return 0x21;
    case 1: {
        field::EventMapChangeCore* event = AddCore(game->m_events);
        Unk_ChangeParam* param = &me->m_param;
        u8 kind = param->unk_59;
        event->m_param = param;
        event->unk_24 = kind;
        event->unk_1C = 0;
        me->m_step++;
        return 0x21;
    }
    case 2:
        me->End(game);
        me->m_step++;
        return 0x21;
    case 3: {
        Unk_ChangeState* state = game->m_state;
        KeepPlace(me, state);
        if (me->m_param.unk_5A != 0) {
            sub_0019C348(game, 0);
        }
        sub_003F63EC(sub_0019BF60(game->unk_48));
        return 1;
    }
    }
    return 0;
}
