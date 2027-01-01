// file: src/main/unsorted/f_DllField_00017ED8__DllField_0x00017ED8.cpp
#include "types.h"
// Names are guesses; only the offsets, values and calls are the game's.
#include "Unk_Vector3.h"
struct Unk_Pose { u8 pad_0[0x20]; Unk_Vector3 up; };
struct Unk_Game { u8 pad_0[0x28]; void* unk_28; };
struct Unk_Scene { u8 pad_0[0x1C]; Unk_Game* game; };
struct Unk_Camera { u8 pad_0[0xAA0]; void* unk_AA0; };
struct Unk_Map { u8 pad_0[0x60]; Unk_Scene* scene; u8 pad_64[0x9C]; Unk_Camera* camera; };
class Unk_Walker {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual void SetMotion(u32 motion, u32 a2);
    virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void GetPlace(Unk_Vector3* out);
    u8 pad_4[8];
    void* model;
    u8 pad_10[0x14];
    u8 kind;
    u8 pad_25[0xF];
    Unk_Map* map;
    u8 pad_38[0x7A4];
    s32 wait;
    u8 active;
};
extern "C" {
void* f_DllField_00000BD0(void* model);
bool f_DllField_00000BD8(void*);
u32 f_DllField_00090578(void*);
const Unk_Pose* f_DllField_00000BE0(void* model);
u32 f_DllField_00000BE8(void* model);
f32 f_DllField_00090560(void*);
f32 f_DllField_00090548(void*);
void f_DllField_00000BF0(void*, Unk_Vector3* out);
u32 f_DllField_00000BF8(u32);
}
//! DllField:0x00017ED8 f_DllField_00017ED8 set=fpreg
static bool IsBelow(const f32& limit, const f32& value) {
    return value < limit;
}
static f32 Dot(const Vec3& a, Unk_Vector3 b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static bool IsDone(void* state) {
    f32 end = f_DllField_00090560(state);
    f32 now = f_DllField_00090548(state);
    return end - 1.0f <= now;
}
static Unk_Vector3 Minus(const Unk_Vector3& a, const Unk_Vector3& b) {
    Unk_Vector3 out;
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    return out;
}
static f32 Size(Unk_Vector3 a) { return __sqrtf(a.x * a.x + a.y * a.y + a.z * a.z); }
static f32 Length(const Unk_Vector3& a, const Unk_Vector3& b) {
    return Size(Minus(a, b));
}
static bool IsFar(Unk_Walker* me) {
    Unk_Vector3 eye;
    f_DllField_00000BF0(me->map->camera->unk_AA0, &eye);
    Unk_Vector3 place;
    me->GetPlace(&place);
    return Length(place, eye) >= 240.0f;
}
static void SetWait(Unk_Walker* me) {
    me->wait = f_DllField_00000BF8(90) + 300;
}
static void Count(s32* const& wait, s32 now) { *wait = now - 1; }
static void Stop(Unk_Walker* me, void* state) {
    if (!IsDone(state)) {
        return;
    }
    me->SetMotion(0, 0);
}
static bool IsUpset(Unk_Walker* me) {
    Unk_Vector3 up(0.0f, 1.0f, 0.0f);
    return IsBelow(0.959617019f, Dot(up, f_DllField_00000BE0(me->model)->up));
}
static void Wander(Unk_Walker* me, s32* const& wait) {
    if (me->wait > 0) {
        Count(wait, me->wait);
        return;
    }
    if (IsFar(me)) {
        me->SetMotion(1, 0);
    } else {
        me->SetMotion(2, 0);
    }
    SetWait(me);
}
static void Look(Unk_Walker* me, s32* const& wait) {
    if (me->wait > 0) {
        Count(wait, me->wait);
        return;
    }
    me->SetMotion(0xA2, 0);
    SetWait(me);
}
extern "C" void f_DllField_00017ED8(Unk_Walker* me) {
    bool blocked = false;
    if (f_DllField_00000BD0(me->model) == 0) {
        return;
    }
    if (!f_DllField_00000BD8(me->map->scene->game->unk_28) || f_DllField_00090578(f_DllField_00000BD0(me->model)) != 0) {
        blocked = true;
    }
    if (IsUpset(me)) {
        blocked = true;
    }
    if (me->active != 1 || blocked) {
        return;
    }
    void* state = f_DllField_00000BD0(me->model);
    u32 motion = f_DllField_00000BE8(me->model);
    if (me->kind == 0 || me->kind == 3 || me->kind == 12) {
        if (motion == 0) {
            Wander(me, &me->wait);
        } else if (motion == 1 || motion == 2) {
            Stop(me, state);
        }
        return;
    }
    if (me->kind == 9) {
        if (motion == 0xA1) {
            Look(me, &me->wait);
        } else if (motion == 0xA2) {
            Stop(me, state);
        }
    }
}
