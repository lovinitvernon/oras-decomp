#include "types.h"

#include "DllField/FieldEvent.h"

// Two script commands: each starts the event of the player sitting down.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerSitDownOn : public gamesystem::GameEvent {
public:
    EventPlayerSitDownOn(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerSitDownOn();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
};

}  // namespace field

struct Unk_Script;
extern "C" void* data_005F46D0;
// The linker writes its one load in place of a call.
Unk_EventPlayer* f_DllField_000E5DC8(Unk_EventField* field);
void f_DllField_00000D00(field::EventPlayerSitDownOn* event, Unk_EventPlayer* player, u8 a2);

//! DllField:0x00059118 ScrCmd_CallPlayerSitDownOn set=fpreg
s32 ScrCmd_CallPlayerSitDownOn(Unk_Script* script, const Unk_CommandArgs* args) {
    u8 a2 = args->m_args[0];
    Unk_EventLevel* level = f_DllField_00001048()->m_level;
    gamesystem::Unk_GameEventManager* events = level->m_events;
    Unk_EventField* field = level->m_field;
    field::EventPlayerSitDownOn* event = Unk_CallModuleEvent<field::EventPlayerSitDownOn>(events, data_005F46D0);
    f_DllField_00000D00(event, f_DllField_000E5DC8(field), a2);
    return 0;
}

//! DllField:0x00061D28 ScrCmd_SecretBaseEventPlayerSitDownOn set=fpreg
s32 ScrCmd_SecretBaseEventPlayerSitDownOn(Unk_Script* script, const Unk_CommandArgs* args) {
    u8 a2 = args->m_args[0];
    Unk_EventContext* context = f_DllField_00001048();
    Unk_EventLevel* level = context->m_level;
    gamesystem::Unk_GameEventManager* events = level->m_events;
    Unk_EventField* field = level->m_field;
    field::EventPlayerSitDownOn* event = Unk_AddModuleEvent<field::EventPlayerSitDownOn>(events, data_005F46D0);
    f_DllField_00000D00(event, f_DllField_000E5DC8(field), a2);
    f_DllField_00002940(context);
    return 0;
}
