#include "types.h"

#include "DllField/FieldEvent.h"

// The event of a field move that breaks a wall.
// The classes are the game's (RTTI); the other names are guesses.

namespace gfl {
namespace grp {
namespace g3d {

class ResAnim {
public:
    ResAnim();
    virtual ~ResAnim();
    u8 unk_4[0x20];
};

}  // namespace g3d
}  // namespace grp
}  // namespace gfl

extern "C" const char data_DllField_000F3F7B[];

namespace field {

class EventFieldSkillKabekudaki : public gamesystem::GameEvent {
public:
    EventFieldSkillKabekudaki(Unk_Heap* heap);
    virtual ~EventFieldSkillKabekudaki();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    const void* unk_24;
    u32 unk_28;
    u8 unk_2C[0x18];
    gfl::grp::g3d::ResAnim m_anims[3];
};

//! DllField:0x000309DC _ZN5field25EventFieldSkillKabekudakiC1EP8Unk_Heap
EventFieldSkillKabekudaki::EventFieldSkillKabekudaki(Unk_Heap* heap)
    : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0), unk_20(0xA5), unk_24(data_DllField_000F3F7B), unk_28(0) {}

}  // namespace field
