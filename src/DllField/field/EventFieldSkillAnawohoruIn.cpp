#include "types.h"

#include "DllField/FieldEvent.h"

// The event of going underground with the move Dig.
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

extern "C" const char data_DllField_000F3F58[];

namespace field {

class EventFieldSkillAnawohoruIn : public gamesystem::GameEvent {
public:
    EventFieldSkillAnawohoruIn(Unk_Heap* heap);
    virtual ~EventFieldSkillAnawohoruIn();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    const void* unk_24;
    u32 unk_28;
    u8 unk_2C[0x1C];
    gfl::grp::g3d::ResAnim m_anims[2];
    u32 unk_90;
};

//! DllField:0x0003168C _ZN5field26EventFieldSkillAnawohoruInC1EP8Unk_Heap
EventFieldSkillAnawohoruIn::EventFieldSkillAnawohoruIn(Unk_Heap* heap)
    : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0), unk_20(0xA6), unk_24(data_DllField_000F3F58), unk_28(0), unk_90(0) {}

}  // namespace field
