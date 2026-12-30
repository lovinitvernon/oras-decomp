// file: src/main/unsorted/sub_0039FFCC.cpp
//! 0x0039FFCC sub_0039FFCC
#include "types.h"
// SetVisible. Flag and scene manager names are guesses.
extern "C" void sub_0038CE64(void* manager, void* node);
namespace gfl { namespace grp { namespace g3d {
struct SceneOwner {
    u8 unk_0[0x1C];
    void* manager;
};
class SceneNode {
public:
    virtual ~SceneNode();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void sub_0039FFCC(bool visible);
    virtual bool IsVisible();
    u8 unk_4[0x20];
    SceneOwner* owner;
    u32 flags;
};
void SceneNode::sub_0039FFCC(bool visible) {
    if (IsVisible() != visible) {
        if (visible) {
            flags |= 1;
        } else {
            flags &= ~1u;
        }
        if (owner) {
            sub_0038CE64(owner->manager, this);
        }
    }
}
}}}
