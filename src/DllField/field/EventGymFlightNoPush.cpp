#include "types.h"

#include "DllField/EventMoveBase.h"

// An event of the Flying gym.
// The class is the game's (RTTI); the other names are guesses.

namespace field {

class EventGymFlightNoPush : public Unk_EventMoveBase {
public:
    EventGymFlightNoPush(Unk_Heap* heap);
    virtual ~EventGymFlightNoPush();
    virtual void Unk_v3();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();

    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    bool unk_3C;
    bool unk_3D;
};

//! DllField:0x0002B180 _ZN5field20EventGymFlightNoPushC1EP8Unk_Heap
EventGymFlightNoPush::EventGymFlightNoPush(Unk_Heap* heap) : Unk_EventMoveBase(heap), unk_30(0), unk_34(0), unk_3C(false), unk_3D(false) {}

}  // namespace field
