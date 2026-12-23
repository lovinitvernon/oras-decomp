#include "types.h"

// The constructor of a skeletal animation read from a file. The class is the game's (RTTI). That it has a base with
// the three members is seen from the vtable, written after them; the base's name and the members' are guesses.

namespace gfl {
namespace grp {
namespace g3d {

class Unk_H3dResAnim {
public:
    Unk_H3dResAnim() : unk_4(0), unk_8(-1), unk_C(0) {}
    virtual ~Unk_H3dResAnim();

    void* unk_4;
    s32 unk_8;
    u32 unk_C;
};

class H3dResSkeletalAnim : public Unk_H3dResAnim {
public:
    H3dResSkeletalAnim();
    virtual ~H3dResSkeletalAnim();
};

//! 0x00381F48 _ZN3gfl3grp3g3d18H3dResSkeletalAnimC2Ev
H3dResSkeletalAnim::H3dResSkeletalAnim() {}

}  // namespace g3d
}  // namespace grp
}  // namespace gfl
