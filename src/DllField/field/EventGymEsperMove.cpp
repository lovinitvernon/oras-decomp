#include "types.h"

#include "DllField/EventMoveBase.h"

// The event of moving in the Psychic gym.
// The class is the game's (RTTI); the other names are guesses.

namespace field {

class EventGymEsperMove : public Unk_EventMoveBase {
public:
    EventGymEsperMove(Unk_Heap* heap);
    virtual ~EventGymEsperMove();
    virtual void Unk_v3();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();

    u32 unk_30;
    bool unk_34;
    bool unk_35;
    bool unk_36;
};

//! DllField:0x00028D5C _ZN5field17EventGymEsperMoveC1EP8Unk_Heap
EventGymEsperMove::EventGymEsperMove(Unk_Heap* heap) : Unk_EventMoveBase(heap), unk_34(false), unk_35(false), unk_36(false) {}

}  // namespace field
