#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event of the move Flash.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventFlash : public gamesystem::GameEvent {
public:
    EventFlash(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0) {}
    virtual ~EventFlash();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20[3];
};

}  // namespace field

extern "C" void* data_005F46E4;
void f_DllField_00002BA8(field::EventFlash* event, Unk_EventField* field);

//! DllField:0x00054EB0 ScrCmd_CallFlashEffect set=fpreg
s32 ScrCmd_CallFlashEffect() {
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    f_DllField_00002BA8(Unk_AddModuleEvent<field::EventFlash>(field->m_owner->m_events, data_005F46E4), field);
    return 0;
}
