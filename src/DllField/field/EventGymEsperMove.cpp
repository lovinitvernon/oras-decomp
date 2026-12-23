#include "types.h"

#include "DllField/FieldEvent.h"

// The event of moving in the Psychic gym.
// The class is the game's (RTTI); the other names are guesses.

namespace field {

// The base of the events that move the player in a gym: its functions are in DllFieldEventSkatePipe.
class Unk_EventMoveBase : public gamesystem::GameEvent {
public:
    Unk_EventMoveBase(Unk_Heap* heap)
        : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0), unk_20(0), unk_28(false), unk_2E(false) {}
    virtual ~Unk_EventMoveBase();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6() = 0;
    virtual void Unk_v7() = 0;
    virtual void Unk_v8() = 0;

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    bool unk_28;
    u8 pad_29[5];
    bool unk_2E;
};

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
