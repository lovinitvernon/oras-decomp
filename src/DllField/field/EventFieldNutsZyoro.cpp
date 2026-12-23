#include "types.h"

#include "DllField/FieldEvent.h"

// The event of watering a berry.
// The class is the game's (RTTI); the other names are guesses.

namespace field {

class EventFieldNutsZyoro : public gamesystem::GameEvent {
public:
    EventFieldNutsZyoro(Unk_Heap* heap);
    virtual ~EventFieldNutsZyoro();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u8 unk_18;
    u16 unk_1A;
    u32 unk_1C;
    u16 unk_20;
};

//! DllField:0x0002AD50 _ZN5field19EventFieldNutsZyoroC1EP8Unk_Heap
EventFieldNutsZyoro::EventFieldNutsZyoro(Unk_Heap* heap)
    : gamesystem::GameEvent(heap), unk_18(8), unk_1A(0), unk_1C(0), unk_20(0) {}

}  // namespace field
