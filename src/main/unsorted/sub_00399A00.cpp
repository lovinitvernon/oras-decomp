// file: src/main/unsorted/sub_00399A00.cpp
//! 0x00399A00 sub_00399A00
#include "gfl/grp/g3d/H3dModel.h"

// GetJointTransform is a guess. Each joint has a prefix before its transform.
struct JointTransform {
    f32 rows[3][4];
};
struct JointRecord {
    u8 unk_0[0x10];
    JointTransform transform;
};

static JointTransform* GetJointTransform(gfl::grp::g3d::H3dModel* model, s32 index) {
    s32 count = model->vf22();
    if (index < 0 || index >= count) {
        return 0;
    }
    JointRecord* joints = static_cast<JointRecord*>(model->field_44);
    return &joints[index].transform;
}

extern "C" JointTransform* sub_00399A00(gfl::grp::g3d::H3dModel* model, s32 index) {
    return GetJointTransform(model, index);
}
