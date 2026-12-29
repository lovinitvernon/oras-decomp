#include "types.h"

#include "DllField/FieldEvent.h"

// Two script commands: each starts the event of the Psychic gym.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventGymEsper : public gamesystem::GameEvent {
public:
    EventGymEsper(Unk_Heap* heap)
        : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0), unk_20(0), unk_28(0), unk_80(false), unk_81(false) {}
    virtual ~EventGymEsper();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u8 unk_2C[0x54];
    bool unk_80;
    bool unk_81;
    u32 unk_84;
};

}  // namespace field

void f_DllField_00003170(field::EventGymEsper* event, Unk_EventField* field);
struct Unk_Script;
void f_DllField_00003188(field::EventGymEsper* event, Unk_EventField* field, u8 a2);

//! DllField:0x0005D5B8 ScrCmd_GymEsperWarpEvent set=fpreg
s32 ScrCmd_GymEsperWarpEvent() {
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    f_DllField_00003170(Unk_AddEvent<field::EventGymEsper>(field->m_owner->m_events), field);
    return 0;
}

//! DllField:0x0005DC48 ScrCmd_GymEsperSwitchRailEvent set=fpreg
s32 ScrCmd_GymEsperSwitchRailEvent(Unk_Script* script, const Unk_CommandArgs* args) {
    u8 a2 = args->m_args[0];
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    f_DllField_00003188(Unk_AddEvent<field::EventGymEsper>(field->m_owner->m_events), field, a2);
    return 0;
}
