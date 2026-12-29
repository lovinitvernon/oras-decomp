#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event of the Devon Scope.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventDebonScope : public gamesystem::GameEvent {
public:
    EventDebonScope(Unk_Heap* heap)
        : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0), unk_20(0), unk_24(0), unk_28(0) {}
    virtual ~EventDebonScope();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
};

}  // namespace field

struct Unk_Script;

Unk_EventContext* f_DllField_00001048();

//! DllField:0x0005B164 ScrCmd_PlayerAttachDebonScope set=fpreg
s32 ScrCmd_PlayerAttachDebonScope(Unk_Script* script) {
    Unk_AddEvent<field::EventDebonScope>(f_DllField_00001048()->m_level->m_field->m_owner->m_events);
    return 0;
}
