#include "types.h"

#include "DllField/FieldEvent.h"

// The event that plays the effect of an encounter.
// The class is the game's (RTTI); the other names are guesses.

namespace field {

class EventEncountEffect : public gamesystem::GameEvent {
public:
    EventEncountEffect(Unk_Heap* heap);
    virtual ~EventEncountEffect();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u8 unk_18[0x18];
    bool unk_30;
    u8 pad_31[7];
    bool unk_38;
    u8 pad_39[7];
    u32 unk_40;
};

//! DllField:0x00029D20 _ZN5field18EventEncountEffectC1EP8Unk_Heap
EventEncountEffect::EventEncountEffect(Unk_Heap* heap)
    : gamesystem::GameEvent(heap), unk_30(false), unk_38(false), unk_40(0) {}

}  // namespace field
