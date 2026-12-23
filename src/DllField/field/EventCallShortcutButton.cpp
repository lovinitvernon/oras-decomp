#include "types.h"

#include "DllField/FieldEvent.h"

// The event of calling something with a shortcut button.
// The class is the game's (RTTI); the other names are guesses.

namespace gfl {
namespace heap {

class NwAllocator {
public:
    NwAllocator(Unk_Heap* heap);
    virtual ~NwAllocator();
    Unk_Heap* m_heap;
    bool unk_8;
};

}  // namespace heap
}  // namespace gfl

Unk_Heap* f_DllField_00000278(u32 id);

namespace field {

class EventCallShortcutButton : public gamesystem::GameEvent {
public:
    EventCallShortcutButton(Unk_Heap* heap);
    virtual ~EventCallShortcutButton();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    Unk_Heap* unk_18;
    Unk_Heap* unk_1C;
    gfl::heap::NwAllocator* m_allocator;
    u32 unk_24;
    u32 unk_28;
    bool unk_2C;
};

//! DllField:0x0002F8CC _ZN5field23EventCallShortcutButtonC1EP8Unk_Heap
EventCallShortcutButton::EventCallShortcutButton(Unk_Heap* heap)
    : gamesystem::GameEvent(heap), unk_24(0), unk_28(0), unk_2C(false) {
    unk_18 = f_DllField_00000278(8);
    unk_1C = f_DllField_00000278(9);
    m_allocator = new (unk_1C) gfl::heap::NwAllocator(unk_1C);
}

}  // namespace field
