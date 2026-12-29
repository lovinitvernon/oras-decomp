// file: src/main/unsorted/f_DllFieldEventFishing_00001540__DllFieldEventFishing_0x00001540.cpp
#include "types.h"
// All names of this file are guesses.
//! DllFieldEventFishing:0x00001540 f_DllFieldEventFishing_00001540 set=fpreg
class Unk_Model {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual bool IsOver(u32 part);
};
struct Unk_EffectPool;
struct Unk_FishField {
    u8 pad_0[0x36C0];
    Unk_EffectPool* effects;
};
struct Unk_FishActor {
    u8 pad_0[0x8B4];
    Unk_FishField* field;
};
struct Unk_FishPlayer {
    u8 pad_0[0x10];
    u32 kind;
};
struct Unk_FishMotions {
    u16 rows[5][4];
};
struct Unk_FishingEvent {
    u8 pad_0[0x1C];
    u32 m_step;
    u8 pad_20[8];
    void* m_keys;
    void* m_place;
    u8 pad_30[0xC];
    Unk_FishActor* m_actor;
    u8 m_direction;
    u8 pad_41[0x83];
    Unk_Model* m_models[4];
    s32 m_time;
    u32 unk_D8;
    u32 m_rod;
};
extern "C" {
extern const Unk_FishMotions data_DllFieldEventFishing_0000204C;
extern const Unk_FishMotions data_DllFieldEventFishing_00002074;
extern const u32 data_DllFieldEventFishing_000020DC[];
void f_DllFieldEventFishing_00000360(Unk_EffectPool*, u32, Unk_FishActor*);
void f_DllFieldEventFishing_00000358(u32 sound, u32 a1, s32 a2, u32 a3);
Unk_FishPlayer* f_DllFieldEventFishing_00000210(void* place);
void f_DllFieldEventFishing_00000218(Unk_FishActor* actor, u32 motion, u8 direction);
void f_DllFieldEventFishing_000011F8(Unk_FishingEvent*, u32, u32);
s32 f_DllFieldEventFishing_00000350(u32);
void f_DllFieldEventFishing_00000238(u32 kind, const wchar_t* text, ...);
u32 f_DllFieldEventFishing_00000348(Unk_Model*);
bool f_DllFieldEventFishing_00000368(void*, u32, u32);
u32 f_DllFieldEventFishing_00000370(Unk_EffectPool*, u32, Unk_FishActor*);
void f_DllFieldEventFishing_00000378(Unk_EffectPool*, u32);
void f_DllFieldEventFishing_00000380(u32, u32, s32);
void f_DllFieldEventFishing_00000220(u32);
}
static void SetMotion(Unk_FishingEvent* me, u32 row) {
    u16 motion;
    if (f_DllFieldEventFishing_00000210(me->m_place)->kind == 1) {
        motion = data_DllFieldEventFishing_00002074.rows[row][me->m_rod];
    } else {
        motion = data_DllFieldEventFishing_0000204C.rows[row][me->m_rod];
    }
    f_DllFieldEventFishing_00000218(me->m_actor, motion, me->m_direction);
}
static u32 FindEffect(Unk_EffectPool* effects, Unk_FishActor* actor) {
    return f_DllFieldEventFishing_00000370(effects, 0x14, actor);
}
static void EndEffect(Unk_FishActor* actor) {
    Unk_EffectPool* effects = actor->field->effects;
    u32 id = FindEffect(effects, actor);
    if (id != 0xFFFF) {
        f_DllFieldEventFishing_00000378(effects, id);
    }
}
static bool IsOver(Unk_FishingEvent* me, u32 at) {
    u32 count = f_DllFieldEventFishing_00000348(me->m_models[at]);
    for (u32 i = 0; i < count; i++) {
        if (!me->m_models[at]->IsOver(i)) {
            return false;
        }
    }
    return true;
}
extern "C" u32 f_DllFieldEventFishing_00001540(Unk_FishingEvent* me) {
    switch (me->m_step) {
    case 0:
        f_DllFieldEventFishing_00000360(me->m_actor->field->effects, 0x14, me->m_actor);
        f_DllFieldEventFishing_00000358(0xA0065, 0, -1, 0);
        f_DllFieldEventFishing_00000358(0xA0164, 0, -1, 0);
        SetMotion(me, 2);
        f_DllFieldEventFishing_000011F8(me, 0, 1);
        me->m_time = f_DllFieldEventFishing_00000350(5) * 15 + 10;
        if (me->m_time < 10) {
            me->m_time = 10;
        } else {
            me->m_time = me->m_time > 60 ? 60 : me->m_time;
        }
        f_DllFieldEventFishing_00000238(1, L"\x30D2\x30C3\x30C8\x6642\x9593 %u", me->m_time);
        me->m_step++;
        break;
    case 1:
        if (IsOver(me, 0)) {
            f_DllFieldEventFishing_000011F8(me, 0x10, 1);
            me->m_step++;
        }
    case 2:
        me->m_time--;
        if (me->m_time >= 0) {
        if (f_DllFieldEventFishing_00000368(me->m_keys, 0x10, 0)) {
            f_DllFieldEventFishing_000011F8(me, 4, 0);
            EndEffect(me->m_actor);
            SetMotion(me, 4);
            f_DllFieldEventFishing_00000380(0xA0065, 0, -1);
            f_DllFieldEventFishing_00000220(data_DllFieldEventFishing_000020DC[me->m_rod]);
            return 9;
            }
            return 5;
        }
        EndEffect(me->m_actor);
            f_DllFieldEventFishing_000011F8(me, 0x14, 0);
            f_DllFieldEventFishing_00000380(0xA0065, 0, -1);
            return 6;
    }
    return 5;
}
