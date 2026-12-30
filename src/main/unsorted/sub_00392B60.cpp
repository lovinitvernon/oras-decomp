// file: src/main/unsorted/sub_00392B60.cpp
//! 0x00392B60 sub_00392B60
#include "types.h"
// The scene entry type and update action are guesses.
namespace gfl { namespace grp { namespace g3d {
class Scene {
public:
    virtual ~Scene();
    virtual void sub_00392B60();
    virtual void vf3();
    virtual void UpdateEntry(s16 index);
    u8 unk_4[0x1A];
    s16 count;
};
void Scene::sub_00392B60() {
    for (s16 i = 0; i < count; ++i) {
        UpdateEntry(i);
    }
}
}}}
