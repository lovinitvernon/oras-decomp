#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event that sets up the Electric gym.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

// The two classes are guesses, from the constructor.
class Unk_f_DllField_000D8E40 {
public:
    Unk_f_DllField_000D8E40();
    u32 unk_0[4];
};

struct Unk_Gates {
    Unk_Gates() : unk_0(0) {}
    u32 unk_0;
    u32 unk_4;
    Unk_f_DllField_000D8E40 unk_8[11];
};

class EventGymElecSetup : public gamesystem::GameEvent {
public:
    EventGymElecSetup(Unk_Heap* heap) : gamesystem::GameEvent(heap), m_field(0) {}
    virtual ~EventGymElecSetup();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    Unk_EventField* m_field;
    Unk_Gates unk_1C;
};

}  // namespace field

struct Unk_Script;

//! DllField:0x0005D8F8 ScrCmd_GymElecGimmickSetup set=fpreg
s32 ScrCmd_GymElecGimmickSetup(Unk_Script* script, const Unk_CommandArgs* args) {
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    field::EventGymElecSetup* event = Unk_AddEvent<field::EventGymElecSetup>(field->m_owner->m_events);
    u32 a1 = args->m_args[0];
    event->m_field = field;
    event->unk_1C.unk_4 = a1;
    return 0;
}
