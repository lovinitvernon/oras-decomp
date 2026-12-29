#include "types.h"

#include "DllField/EventMoveBase.h"

// A script command: starts the event of moving in the Fighting gym.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventGymFightingMove : public Unk_EventMoveBase {
public:
    EventGymFightingMove(Unk_Heap* heap) : Unk_EventMoveBase(heap), unk_30(false), unk_31(false) {}
    virtual ~EventGymFightingMove();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();

    bool unk_30;
    bool unk_31;
};

}  // namespace field

extern "C" void* data_005F46DC;
void f_DllField_00001590(field::EventGymFightingMove* event, Unk_EventField* field);

//! DllField:0x0005D9A0 ScrCmd_GymFightingMoveEvent set=fpreg
s32 ScrCmd_GymFightingMoveEvent() {
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    f_DllField_00001590(Unk_AddModuleEvent<field::EventGymFightingMove>(field->m_owner->m_events, data_005F46DC), field);
    return 0;
}
