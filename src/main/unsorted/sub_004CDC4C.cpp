// file: src/main/unsorted/sub_004CDC4C.cpp
//! 0x004CDC4C _ZN3gfl3grp3g3d8H3dModel23GetJointMatrix_004CDC4CEi
#include "types.h"

// Joint matrix layout and field names are guesses.
namespace gfl { namespace grp { namespace g3d {
struct JointMatrix {
    f32 rows[3][4];
};
class H3dModel {
public:
    virtual ~H3dModel();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual u16 GetJointCount();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual JointMatrix* GetJointMatrix_004CDC4C(s32 index);

    u8 unk_4[0x48];
    JointMatrix* matrices;
};

JointMatrix* H3dModel::GetJointMatrix_004CDC4C(s32 index) {
    s32 count = GetJointCount();
    if (index < 0 || index >= count) {
        return 0;
    }
    return &matrices[index];
}
}}}
