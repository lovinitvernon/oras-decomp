// file: src/main/unsorted/f_DllField_000E4BAC.cpp
#include "types.h"
#include "Unk_Vector3.h"
// Puts an effect at a wheel of the cycle that someone rides, turned the way they look. All names are guesses.
extern "C" int f_DllField_00001F48(const char* a, const char* b);  // strcmp
// The bones of the two wheels. They are named here because tools/honest.py leaves out what a string says, and would take
// the two arms of the `if` below, which look for different bones, for the same code.
#define FRONT_WHEEL "Tire1"
#define BACK_WHEEL "Tire2"
struct Unk_Matrix {
    f32 values[3][4];
};
struct Unk_Bone {
    u8 unk_0[0x30];
    Unk_Matrix world;
    u8 unk_60[0x60];
    const char* name;
};
class Unk_Model {
public:
    void GetPosition(Vec3* out) const;
    Unk_Bone* GetBone(s32 index) const {
        if (boneCount <= index) {
            return bones;
        }
        u8* first = reinterpret_cast<u8*>(bones);
        return reinterpret_cast<Unk_Bone*>(&first[index * boneSize]);
    }
    Unk_Bone* FindBone(const char* wanted) const {
        for (s32 i = 1; i < boneCount; i++) {
            Unk_Bone* bone = GetBone(i);
            if (f_DllField_00001F48(wanted, bone->name) == 0) {
                return bone;
            }
        }
        return 0;
    }
    u8 unk_0[0x40];
    Unk_Bone* bones;
    u8 unk_44[4];
    u8 boneCount;
    u8 unk_49[3];
    u16 boneSize;
    u8 unk_4E[0x102];
    u32 position[3];
    u8 unk_15C[0x70];
    bool placed;
    u8 unk_1CD[3];
    u32 unk_1D0;
};
struct Unk_Rider {
    u8 unk_0[0x1C0];
    u8 kind;
    u8 unk_1C1[3];
    Unk_Model* model;
    Unk_Model* GetModel() const { return kind == 1 ? model : 0; }
};
struct Unk_Words {
    u32 x;
    u32 y;
    u32 z;
};
struct Unk_Mover;
struct Unk_Effect;
struct Unk_EffectWork {
    Unk_Mover* mover;
    u32 unk_4;
    Unk_Effect* effect;
};
struct Unk_0008461C {
    u32 m_a;
    u32 m_b;
    u32 m_c;
    void f_DllField_0008461C(const Unk_Matrix& src);
};
extern "C" {
Unk_Rider* f_DllField_00000BD0(Unk_Mover* mover);
void f_DllField_000009B8(const void* from, Vec3* out);
void f_DllField_00005BA8(Unk_Mover* mover, Vec3* out);
void f_DllField_000017A0(Unk_Effect* effect, const Vec3* position);
void f_DllField_000017B0(Unk_Effect* effect, const Vec3& rotation);
void f_DllField_000038E8(Unk_Mover* mover, Vec3* out);
f32 f_DllField_00001F58(f32 x, f32 z);
void f_DllField_00000330(u32 a, u32 b, u32 c);
}
inline void Unk_Model::GetPosition(Vec3* out) const {
    if (placed) {
        u32* words = reinterpret_cast<u32*>(out);
        words[0] = position[0];
        words[1] = position[1];
        words[2] = position[2];
    } else {
        f_DllField_000009B8(&unk_1D0, out);
    }
}
struct Unk_WheelEffect {
    u32 unk_0;
    bool front;
};
struct Unk_Wheel : Vec3 {
    Unk_Wheel() {}
    Unk_Wheel& operator+=(const Vec3& from) {
        x += from.x;
        y += from.y;
        z += from.z;
        return *this;
    }
};
//! DllField:0x000E4BAC f_DllField_000E4BAC set=fpreg
extern "C" void f_DllField_000E4BAC(Unk_WheelEffect* me, Unk_EffectWork* work) {
    const Unk_Model* model = f_DllField_00000BD0(work->mover)->GetModel();
    Unk_Wheel ground;
    model->GetPosition(&ground);
    const Unk_Bone* bone;
    if (me->front) {
        bone = model->FindBone(FRONT_WHEEL);
    } else {
        bone = model->FindBone(BACK_WHEEL);
    }
    Unk_Wheel place;
    Unk_0008461C translation;
    if (bone != 0) {
        translation.f_DllField_0008461C(bone->world);
        Unk_Words* words = reinterpret_cast<Unk_Words*>(&place);
        words->x = translation.m_a;
        words->y = translation.m_b;
        words->z = translation.m_c;
    } else {
        f_DllField_00000330(0, 0, 0);
        place = ground;
    }
    {
        Unk_Wheel offset;
        f_DllField_00005BA8(work->mover, &offset);
        place.y = ground.y;
        place += offset;
    }
    f_DllField_000017A0(work->effect, &place);
    f_DllField_000038E8(work->mover, &place);
    {
        f32 x = place.x;
        f32 z = place.z;
        const Vec3& rotation = Unk_Vector3(0.0f, f_DllField_00001F58(x, z) * (3.14159265f / 128.0f) + 3.14159265f, 0.0f);
        f_DllField_000017B0(work->effect, rotation);
    }
}
