#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts an event of the Elite Four.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventBigFour : public gamesystem::GameEvent {
public:
    EventBigFour(Unk_Heap* heap) : gamesystem::GameEvent(heap) {}
    virtual ~EventBigFour();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
};

}  // namespace field

void f_DllField_00003168(field::EventBigFour* event, Unk_EventField* field);

//! DllField:0x0005D47C ScrCmd_CallBigFourEffect set=fpreg
s32 ScrCmd_CallBigFourEffect() {
    Unk_EventContext* context = f_DllField_00001048();
    Unk_EventField* field = context->m_level->m_field;
    f_DllField_00003168(Unk_AddEvent<field::EventBigFour>(field->m_owner->m_events), field);
    f_DllField_00002940(context);
    return 0;
}
