#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event of the move Waterfall.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventTakinobori : public gamesystem::GameEvent {
public:
    EventTakinobori(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0), unk_28(0) {}
    virtual ~EventTakinobori();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u8 unk_2C[0x80];
};

}  // namespace field

extern "C" void* data_005F46D4;
void f_DllField_00002F80(field::EventTakinobori* event, Unk_EventField* field);

//! DllField:0x000599F8 ScrCmd_CallTakinoboriEffect set=fpreg
s32 ScrCmd_CallTakinoboriEffect() {
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    f_DllField_00002F80(Unk_AddModuleEvent<field::EventTakinobori>(field->m_owner->m_events, data_005F46D4), field);
    return 0;
}
