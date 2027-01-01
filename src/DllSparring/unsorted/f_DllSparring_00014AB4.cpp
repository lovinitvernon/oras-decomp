// file: src/main/unsorted/f_DllSparring_00014AB4__DllSparring_0x00014AB4.cpp
#include "types.h"
#include "Unk_Vector3.h"

// The names are guesses; only the offsets and the numbers are the game's.
struct Unk_Place3 : Vec3 {
    Unk_Place3(const Unk_Place3& from);
};
struct Unk_Matrix {
    Unk_Matrix(const Unk_Matrix& from);
    f32 m[3][4];
};
class Unk_Model {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void SetPosition(const Vec3& position);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void SetRotation(const Vec3& rotation);
    virtual void v18(); virtual void v19(); virtual void v20();
    virtual void SetMatrix(const Unk_Matrix& matrix);
    virtual void v22();
    virtual void SetScale(const Vec3& scale);
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void SetShown(u32 shown);
};
class Unk_Actor {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual Unk_Place3 GetPosition();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual Unk_Matrix GetMatrix();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual u32 IsShown();
    u32 state;
    u32 unk_8[2];
    Vec3 position;
    Vec3 rotation;
    u8 pad_28[0x38];
    u8 unk_60[0x44];
    Unk_Model* body;
    Unk_Model* shadow;
    Unk_Model* gloves;
    u32 unk_B0;
    f32 angle;
    Vec3 from;
    Vec3 to;
    f32 rate;
    f32 speed;
    u8 pad_D8[0x1C];
    u32 glowStep;
    u32 unk_F8;
    bool isGlowing;
    f32 glow;
    Vec3 tip;
    u32 unk_110;
    f32 length;
};
typedef void (Unk_Actor::*Unk_State)(u32);
extern "C" {
f32 f_DllSparring_000006A8(f32 angle);
void f_DllSparring_000006B0(Vec3* out, const void* matrix, const Vec3* v);
extern const Unk_State data_DllSparring_0001E418[];
}
//! DllSparring:0x00014AB4 f_DllSparring_00014AB4 set=fpreg
static f32 Blend(f32 from, const f32& to, f32 rate) {
    return from + rate * (to - from);
}
static void Follow(Unk_Actor* me, Unk_Model* const& model) {
    model->SetPosition(me->GetPosition());
}
static void SetSize(Unk_Model* const& model, f32 size) {
    model->SetScale(Unk_Vector3(size, size, size));
}
static void SetTip(Vec3& tip, f32 x, f32 y, f32 z) {
    tip.x = x;
    tip.y = y;
    tip.z = z;
}
extern "C" void f_DllSparring_00014AB4(Unk_Actor* me, u32 arg) {
    if (me->rate != 1.0f) {
        me->rate += me->speed;
        me->rate = me->rate > 1.0f ? 1.0f : me->rate;
        me->position.x = Blend(me->from.x, me->to.x, me->rate);
        me->position.y = Blend(me->from.y, me->to.y, me->rate);
        me->position.z = Blend(me->from.z, me->to.z, me->rate);
    }
    me->angle += 3.0f;
    if (me->angle >= 360.0f) {
        me->angle -= 360.0f;
    }
    me->rotation.y = f_DllSparring_000006A8(me->angle * (256.0f / 360.0f)) * 0.125f;
    me->rotation.z = 0.0f;
    Follow(me, me->body);
    me->body->SetRotation(me->rotation);
    me->body->SetMatrix(me->GetMatrix());
    me->body->SetShown(me->IsShown());
    Follow(me, me->gloves);
    me->gloves->SetRotation(me->rotation);
    me->gloves->SetMatrix(me->GetMatrix());
    Follow(me, me->shadow);
    me->shadow->SetRotation(me->rotation);
    me->shadow->SetMatrix(me->GetMatrix());
    SetSize(me->shadow, 0.01f);
    if (me->isGlowing) {
        switch (me->glowStep) {
        case 0:
            me->glow += 0.2f;
            if (me->glow >= 0.5f) {
                me->glow = 0.5f;
                me->glowStep = 1;
            }
            break;
        case 1:
            me->glow -= 0.2f;
            if (me->glow > 0.0f) {
                break;
            }
            me->glow = 0.0f;
            me->isGlowing = false;
            break;
        }
        me->length = me->glow;
        SetTip(me->tip, 0.0f, 0.0f, me->glow);
        f_DllSparring_000006B0(&me->tip, me->unk_60, &me->tip);
    }
    (me->*data_DllSparring_0001E418[me->state])(arg);
}
