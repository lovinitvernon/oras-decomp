// file: src/main/unsorted/sub_004CCD64.cpp
//! 0x004CCD64 sub_004CCD64
#include "gfl/grp/g3d/H3dModel.h"
// Resource record and joint names are guesses.
struct JointRecord {
    u8 unk_0[0x5C];
    const char* name;
    u32 unk_60;
};
struct ModelResource {
    u8 unk_0[0x70];
    JointRecord* joints;
};

extern "C" const char* sub_004CCD64(gfl::grp::g3d::H3dModel* model, u32 index) {
    ModelResource* resource = static_cast<ModelResource*>(model->field_28);
    return resource->joints[index].name;
}
