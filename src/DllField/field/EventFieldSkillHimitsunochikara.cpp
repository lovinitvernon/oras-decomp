#include "types.h"

#include "DllField/FieldEvent.h"

// The event of the move Secret Power.
// The class is the game's (RTTI); the other names are guesses.

namespace field {

class EventFieldSkillHimitsunochikara : public gamesystem::GameEvent {
public:
    EventFieldSkillHimitsunochikara(Unk_Heap* heap);
    virtual ~EventFieldSkillHimitsunochikara();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
};

//! DllField:0x000339DC _ZN5field31EventFieldSkillHimitsunochikaraC1EP8Unk_Heap
EventFieldSkillHimitsunochikara::EventFieldSkillHimitsunochikara(Unk_Heap* heap)
    : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0) {}

}  // namespace field
