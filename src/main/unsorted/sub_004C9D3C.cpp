// file: src/main/unsorted/sub_004C9D3C.cpp
//! 0x004C9D3C sub_004C9D3C
#include "types.h"
// The animation kinds and value being queried are guesses.
namespace gfl { namespace grp { namespace g3d {
struct Animation {
    virtual ~Animation();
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
    virtual u32 GetValue();
};
struct AnimationNode {
    u8 unk_0[8];
    Animation* target;
};
class UnitAnimation {
public:
    virtual ~UnitAnimation();
    u8 unk_4[0x19];
    u8 kind;
    u8 unk_1E[0xA];
    AnimationNode* head;
    u32 value;
    u32 sub_004C9D3C();
};
u32 UnitAnimation::sub_004C9D3C() {
    u32 result = 0;
    if (kind == 1) {
        result = head->target->GetValue();
    } else if (kind == 2 || kind == 3) {
        result = value;
    }
    return result;
}
}}}
