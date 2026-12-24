// The base of the events that move the player.
//
// The derived classes' names are the game's (RTTI); every name here is a guess.
#pragma once

#include "types.h"

#include "DllField/FieldEvent.h"

namespace field {

// Its functions are in DllFieldEventSkatePipe.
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
    bool unk_2F;
};

}  // namespace field
