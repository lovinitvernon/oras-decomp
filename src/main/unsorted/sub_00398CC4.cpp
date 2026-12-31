// file: src/main/unsorted/sub_00398CC4.cpp
//! 0x00398CC4 sub_00398CC4
#include "types.h"
// Animation bindings, track type and sample parameters are guesses.
struct Track {
    u8 unk_0[0x5C];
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
extern "C" void sub_004BC608(void* object, void* data, void* sample, f32 frame);
namespace gfl { namespace grp { namespace g3d {
class H3dModel {
public:
    virtual ~H3dModel();
    u8 unk_4[0x138];
    AnimManager* manager;
    void sub_00398CC4();
};
void H3dModel::sub_00398CC4() {
    AnimManager* anim = manager;
    if (!anim) {
        return;
    }
    for (s32 i = 0; i < anim->count; ++i) {
        Binding* entry = anim->bindings[i];
        if (entry && entry->target && entry->kind == 3) {
            void* object = entry->target->object;
            Track* track = entry->track;
            sub_004BC608(object, &track->data, entry->sample, entry->frame);
        }
    }
}
}}}
