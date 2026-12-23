#include "types.h"

#include "DllField/FieldEvent.h"

// The event of the move Cut.
// The class is the game's (RTTI); the other names are guesses.

namespace gfl {
namespace grp {
namespace g3d {

class H3dResSkeletalAnim {
public:
    H3dResSkeletalAnim();
    virtual ~H3dResSkeletalAnim();
    u32 unk_4[3];
};

class H3dResMaterialAnim {
public:
    H3dResMaterialAnim();
    virtual ~H3dResMaterialAnim();
    u32 unk_4[6];
};

class H3dResVisibilityAnim {
public:
    H3dResVisibilityAnim();
    virtual ~H3dResVisibilityAnim();
    u32 unk_4[3];
};

}  // namespace g3d
}  // namespace grp
}  // namespace gfl

extern "C" const char data_DllField_000F3F62[];

namespace field {

class EventFieldSkillIaigiri : public gamesystem::GameEvent {
public:
    EventFieldSkillIaigiri(Unk_Heap* heap);
    virtual ~EventFieldSkillIaigiri();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    const void* unk_24;
    u32 unk_28;
    u8 unk_2C[0x14];
    gfl::grp::g3d::H3dResSkeletalAnim m_skeletalAnim;
    gfl::grp::g3d::H3dResMaterialAnim m_materialAnim;
    gfl::grp::g3d::H3dResVisibilityAnim m_visibilityAnim;
};

//! DllField:0x0002E868 _ZN5field22EventFieldSkillIaigiriC1EP8Unk_Heap
EventFieldSkillIaigiri::EventFieldSkillIaigiri(Unk_Heap* heap)
    : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0), unk_20(0xA3), unk_24(data_DllField_000F3F62), unk_28(0) {}

}  // namespace field
