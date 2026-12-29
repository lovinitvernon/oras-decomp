#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts an event of the Fighting gym.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventGymFighting : public gamesystem::GameEvent {
public:
    EventGymFighting(Unk_Heap* heap) : gamesystem::GameEvent(heap) {}
    virtual ~EventGymFighting();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18[3];
};

}  // namespace field

struct Unk_Script;
void f_DllField_00003180(field::EventGymFighting* event, Unk_EventField* field, u8 a2);

//! DllField:0x0005DBBC ScrCmd_GymFightingSwitchEvent set=fpreg
s32 ScrCmd_GymFightingSwitchEvent(Unk_Script* script, const Unk_CommandArgs* args) {
    u8 a2 = args->m_args[0];
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    f_DllField_00003180(Unk_AddEvent<field::EventGymFighting>(field->m_owner->m_events), field, a2);
    return 0;
}
