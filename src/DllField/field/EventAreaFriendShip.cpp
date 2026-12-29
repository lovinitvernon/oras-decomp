#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event of the area where friendship grows.
// The class is the game's (RTTI); the other names are guesses.

namespace field {

class EventAreaFriendShip : public gamesystem::GameEvent {
public:
    EventAreaFriendShip(Unk_Heap* heap)
        : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0), unk_20(0) {}
    virtual ~EventAreaFriendShip();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
};

}  // namespace field

struct Unk_Script;

Unk_EventContext* f_DllField_00001048();
void f_DllField_0002A870(field::EventAreaFriendShip* event, Unk_EventField* field, u32 a2);

//! DllField:0x0005D830 ScrCmd_AreaR102AgehantMove
s32 ScrCmd_AreaR102AgehantMove(Unk_Script* script) {
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    f_DllField_0002A870(Unk_AddEvent<field::EventAreaFriendShip>(field->m_owner->m_events), field, 1);
    return 0;
}
