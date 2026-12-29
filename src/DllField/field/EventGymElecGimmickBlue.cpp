#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event that works the blue gates of the Electric gym.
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
    Unk_f_DllField_000D8E40 unk_4[11];
};

class EventGymElecGimmickBlue : public gamesystem::GameEvent {
public:
    EventGymElecGimmickBlue(Unk_Heap* heap) : gamesystem::GameEvent(heap), m_field(0), unk_1C(0) {}
    virtual ~EventGymElecGimmickBlue();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    Unk_EventField* m_field;
    u32 unk_1C;
    u32 unk_20;
    Unk_Gates unk_24;
};

}  // namespace field

struct Unk_Script;

//! DllField:0x0005D684 ScrCmd_GymElecGimmickBlue set=fpreg
s32 ScrCmd_GymElecGimmickBlue(Unk_Script* script, const Unk_CommandArgs* args) {
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    field::EventGymElecGimmickBlue* event = Unk_AddEvent<field::EventGymElecGimmickBlue>(field->m_owner->m_events);
    u32 a1 = args->m_args[0];
    event->m_field = field;
    event->unk_20 = a1;
    return 0;
}
