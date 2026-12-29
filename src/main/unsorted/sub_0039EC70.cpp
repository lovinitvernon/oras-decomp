// file: src/main/unsorted/_ZN3gfl3grp3g3d8internal33CallbackConstraintOfTransformNode3vf0EP12Unk_Skeletonj__0x0039EC70.cpp
#include "types.h"
#include "Unk_Vector3.h"

// The class name is the game's; every other name is a guess.

struct Unk_Matrix {
    f32 m[3][4];
    Unk_Matrix() {}
    Unk_Matrix(const Unk_Matrix& from);
    Unk_Matrix& operator=(const Unk_Matrix& from);
};

struct Unk_Pose {
    Unk_Matrix m_matrix;
    Vec3 m_scale;
    u32 m_flags;
};

struct Unk_Bone {
    u8 pad_0[0x4C];
    Unk_Matrix m_matrix;
    Vec3 m_scale;
    u32 m_flags;
};

struct Unk_Skeleton {
    u8 pad_0[0xBC];
    Unk_Pose m_pose;
};

struct Unk_Source {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_Bone* GetBone();

    u8 pad_4[0x30];
    Unk_Pose m_pose;
};

struct Unk_Constraint {
    Unk_Source* m_source;
    u32 m_scale;
    u32 m_rotate;
    u32 m_move;
};

struct Unk_System {
    u8 pad_0[0x6C];
    void (*report)(const char* text);
};

extern Unk_System data_006173F0;
extern const char data_005A55FC[];

extern "C" {
void sub_001452B4(Unk_Matrix* to, const Unk_Matrix* from);
const Unk_Matrix* sub_0017A428();
void sub_00195F84(Unk_Matrix* to, const Unk_Matrix* from, const Vec3* move);
void sub_0053FF90(Unk_Matrix* to, const Unk_Matrix* a, const Unk_Matrix* b);
}

namespace gfl { namespace grp { namespace g3d { namespace internal {
class CallbackConstraintOfTransformNode {
public:
    virtual void vf0(Unk_Skeleton* skeleton, u32 a2);

    u32 unk_4;
    Unk_Skeleton* m_skeleton;
    u32 unk_C;
    u32 m_count;
    Unk_Constraint* m_constraints;
};
} } } }

//! 0x0039EC70 _ZN3gfl3grp3g3d8internal33CallbackConstraintOfTransformNode3vf0EP12Unk_Skeletonj set=fpreg
inline Unk_Matrix::Unk_Matrix(const Unk_Matrix& from) {
    sub_001452B4(this, &from);
}

inline Unk_Matrix& Unk_Matrix::operator=(const Unk_Matrix& from) {
    sub_001452B4(this, &from);
    return *this;
}

static void Stop() {
    while (true) {
        if (data_006173F0.report != 0) {
            data_006173F0.report(data_005A55FC);
        }
    }
}

static void Multiply(Vec3* out, const Vec3* a, const Vec3* b) {
    out->x = a->x * b->x;
    out->y = a->y * b->y;
    out->z = a->z * b->z;
}

struct Unk_Vec3 : public Vec3 {
    Unk_Vec3() {}
    Unk_Vec3(f32 ax, f32 ay, f32 az) {
        x = ax;
        y = ay;
        z = az;
    }
};

static Unk_Vec3 Column(const Unk_Matrix& from) {
    return Unk_Vec3(from.m[0][3], from.m[1][3], from.m[2][3]);
}

static void Concat(Unk_Matrix* to, const Unk_Matrix* a, const Unk_Matrix* b) {
    sub_0053FF90(to, a, b);
}

struct Unk_Uses {
    u32 m_rotate;
    u32 m_move;
    u32 m_scale;
};

static void Constrain(Unk_Matrix* to, Vec3& scaleOut, const Unk_Pose* own, const Unk_Pose* parent, const Unk_Uses& uses) {
    Vec3* scale = &scaleOut;
    if (to == 0) {
        Stop();
    }
    Unk_Vec3 move = Column(own->m_matrix);
    *to = *sub_0017A428();
    if (uses.m_rotate) {
        for (u32 i = 0; i < 3; i++) {
            to->m[0][i] = parent->m_matrix.m[0][i];
            to->m[1][i] = parent->m_matrix.m[1][i];
            to->m[2][i] = parent->m_matrix.m[2][i];
        }
    }
    if (uses.m_move) {
        to->m[0][3] = parent->m_matrix.m[0][3];
        to->m[1][3] = parent->m_matrix.m[1][3];
        to->m[2][3] = parent->m_matrix.m[2][3];
    }
    if (uses.m_scale) {
        Multiply(scale, &parent->m_scale, &own->m_scale);
    } else {
        scale->x = own->m_scale.x;
        scale->y = own->m_scale.y;
        scale->z = own->m_scale.z;
    }
    sub_00195F84(to, to, &move);
    Concat(to, to, &own->m_matrix);
}

namespace gfl { namespace grp { namespace g3d { namespace internal {
void CallbackConstraintOfTransformNode::vf0(Unk_Skeleton* skeleton, u32 a2) {
    if (m_skeleton != skeleton) {
        return;
    }
    for (u32 i = 0; i < m_count; i++) {
        Unk_Constraint* constraint = &m_constraints[i];
        Unk_Bone* bone = constraint->m_source->GetBone();
        Unk_Uses uses;
        uses.m_scale = constraint->m_scale != 0;
        uses.m_rotate = constraint->m_rotate != 0;
        uses.m_move = constraint->m_move != 0;
        const Unk_Pose& pose = skeleton->m_pose;
        Unk_Pose parent = pose;
        Constrain(&bone->m_matrix, bone->m_scale, &constraint->m_source->m_pose, &parent, uses);
        bone->m_flags |= 0x800;
    }
}
} } } }
