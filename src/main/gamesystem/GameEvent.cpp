#include "types.h"

// The base of the game's events: its constructor. The class is the game's (RTTI); the other names are guesses.

class Unk_Heap;

namespace gamesystem {

class GameEvent {
public:
    GameEvent(Unk_Heap* heap);
    virtual ~GameEvent();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual s32 Unk_v4() = 0;
    virtual void Unk_v5() = 0;

    u32 unk_4;
    u32 unk_8;
    Unk_Heap* m_heap;
    u32 unk_10;
    void* m_module;
};

//! 0x001094C4 _ZN10gamesystem9GameEventC2EP8Unk_Heap
GameEvent::GameEvent(Unk_Heap* heap) : unk_4(0), unk_8(0), m_heap(heap), unk_10(0), m_module(0) {}

}  // namespace gamesystem
