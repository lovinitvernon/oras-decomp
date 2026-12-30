// file: src/main/unsorted/f_DllField_000DD148.cpp
#include "types.h"

// Turns what follows the model a little further to where the model looks, and hands the place and the angle on. The names
// are guesses.

struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
    Unk_Vec& f_DllField_0009224C(const Unk_Vec& v);  // sets this to v scaled to length 1
};
struct Unk_Mtx33 { f32 m00, m01, m02, m10, m11, m12, m20, m21, m22; };
struct Unk_Speeds {
    f32 unk_0;
    f32 unk_4;
    f32 unk_8;
};
struct Unk_Work {
    u8 pad_0[0x64];
    f32 turn;
    Unk_Vec way;
};
struct Unk_Model;
struct Unk_Owner {
    u8 pad_0[0xC];
    void* unk_C;
};

extern "C" {
extern const Unk_Speeds data_DllField_00142190;
extern const f32 data_005A5730;
void f_DllField_00000B70(f32* s, f32* c, f32 angle);
void f_DllField_00000B80(Unk_Vec* to, const Unk_Mtx33* turn, const Unk_Vec* from);
void* f_DllField_00000BE8(Unk_Model* model);
void f_DllField_00000D98(Unk_Model* model, Unk_Vec* place);
f32 f_DllField_00001710(f32 x);
f32 f_DllField_00001F58(f32 y, f32 x);
void f_DllField_00002EC8(Unk_Model* model, Unk_Vec* speed);
void f_DllField_000038E8(Unk_Model* model, Unk_Vec* way);
u32 f_DllField_00003908(void* a);
void f_DllField_0003AC84(Unk_Work* work, void* a, bool moving, u32 turning, const Unk_Vec* angle, const Unk_Vec* place);
}

static inline f32 LengthSq(const Unk_Vec& v) {
    return v.z * v.z + (v.x * v.x + v.y * v.y);
}

static inline f32 Dot(const Unk_Vec& a, const Unk_Vec& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline f32 Acos(f32 x) {
    if (x >= 1.0f) {
        return 0.0f;
    }
    if (x <= -1.0f) {
        return data_005A5730;
    }
    return f_DllField_00001710(x);
}

static inline void SinCos(f32* s, f32* c, f32 angle) {
    f_DllField_00000B70(s, c, angle * 40.7436654315252f);
}

static inline f32 ToAngle(const Unk_Vec& v) {
    f32 x = v.x;
    f32 z = v.z;
    return f_DllField_00001F58(x, z);
}

//! DllField:0x000DD148 f_DllField_000DD148 set=fpreg
extern "C" u32 f_DllField_000DD148(void* a0, Unk_Work* work, Unk_Owner* owner, void* who) {
    Unk_Model* model = static_cast<Unk_Model*>(who);
    Unk_Vec next;
    Unk_Vec place;
    Unk_Mtx33 turn;
    Unk_Vec way;
    void* to = owner->unk_C;
    bool moving = false;
    u32 turning = 0;
    if (f_DllField_00003908(f_DllField_00000BE8(model)) == 7) {
        Unk_Vec speed;
        f_DllField_00002EC8(model, &speed);
        if (LengthSq(speed) > data_DllField_00142190.unk_8 + 1.6530612f) {
            moving = true;
        }
    }
    f_DllField_000038E8(model, &way);
    f_DllField_00000D98(model, &place);
    way.y = 0.0f;
    way.f_DllField_0009224C(way);
    f32 angle = Acos(Dot(way, work->way));
    f32 cross = way.z * work->way.x - way.x * work->way.z;
    if (cross == 0.0f && angle < 0.0f) {
        turning = 2;
    } else if (angle > 0.17453292f) {
        if (angle <= 1.7453293f) {
            turning = 1;
        } else {
            turning = 2;
        }
    }
    angle = -angle;
    if (cross < 0.0f) {
        angle = -angle;
    }
    if (turning == 2) {
        work->turn = angle;
    } else {
        angle *= 0.3f;
        work->turn = angle;
    }
    if (cross == 0.0f) {
        next = way;
    } else {
        f32 s;
        f32 c;
        SinCos(&s, &c, angle);
        turn.m00 = c; turn.m01 = 0.0f; turn.m02 = s;
        turn.m10 = 0.0f; turn.m11 = 1.0f; turn.m12 = 0.0f;
        turn.m20 = -s; turn.m21 = 0.0f; turn.m22 = c;
        f_DllField_00000B80(&next, &turn, &work->way);
        next.f_DllField_0009224C(next);
    }
    work->way = next;
    way.x = 0.0f;
    way.y = ToAngle(next) * 0.024543693f;
    way.z = 0.0f;
    f_DllField_0003AC84(work, to, moving, turning, &way, &place);
    return 0;
}
