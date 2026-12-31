// file: src/main/unsorted/sub_0039904C.cpp
//! 0x0039904C sub_0039904C
#include "types.h"
// Animation bindings, track type and sample parameters are guesses.
struct Track {
    u8 unk_0[0x38];
    u32 data;
};
struct Target {
    u8 unk_0[0xC];
    void* object;
};
struct Binding {
    u8 unk_0[8];
    u8 sample[8];
    Track* track;
    u8 kind;
    u8 unk_15[7];
    Target* target;
    u8 unk_20[0xC];
    f32 frame;
};
struct AnimManager {
    u32 unk_0;
    s32 count;
    Binding** bindings;
};
extern "C" void sub_0056DA8C(void* object, void* data, void* sample, f32 frame);
namespace gfl { namespace grp { namespace g3d {
class H3dModel {
public:
    virtual ~H3dModel();
    u8 unk_4[0x138];
    AnimManager* manager;
    void sub_0039904C();
};
void H3dModel::sub_0039904C() {
    AnimManager* anim = manager;
    if (!anim) {
        return;
    }
    for (s32 i = 0; i < anim->count; ++i) {
        Binding* entry = anim->bindings[i];
        if (entry && entry->target && entry->kind == 1) {
            sub_0056DA8C(entry->target->object, &entry->track->data, entry->sample, entry->frame);
        }
    }
}
}}}
