#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event of the machine of the Hall of Fame.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventHallOfFameMachine : public gamesystem::GameEvent {
public:
    EventHallOfFameMachine(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0), unk_20(0) {}
    virtual ~EventHallOfFameMachine();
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

void f_DllField_00003190(field::EventHallOfFameMachine* event, Unk_EventField* field);

//! DllField:0x0005DCEC ScrCmd_CallHallOfFameMachineEffect set=fpreg
s32 ScrCmd_CallHallOfFameMachineEffect() {
    Unk_EventContext* context = f_DllField_00001048();
    Unk_EventField* field = context->m_level->m_field;
    f_DllField_00003190(Unk_AddEvent<field::EventHallOfFameMachine>(field->m_owner->m_events), field);
    f_DllField_00002940(context);
    return 0;
}
