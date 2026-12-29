#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event of getting off a ridden Pokemon.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerC02PokeRideOff : public gamesystem::GameEvent {
public:
    EventPlayerC02PokeRideOff(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerC02PokeRideOff();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
};

}  // namespace field

struct Unk_Script;
extern "C" void* data_005F46D0;
// The linker writes its one load in place of a call.
Unk_EventPlayer* f_DllField_000E5DC8(Unk_EventField* field);
void f_DllField_000030C8(field::EventPlayerC02PokeRideOff* event, Unk_EventPlayer* player, u8 a2);

//! DllField:0x0005BED4 ScrCmd_CallPlayerC02PokeRideOff set=fpreg
s32 ScrCmd_CallPlayerC02PokeRideOff(Unk_Script* script, const Unk_CommandArgs* args) {
    u32 a2 = args->m_args[0];
    Unk_EventContext* context = f_DllField_00001048();
    Unk_EventLevel* level = context->m_level;
    Unk_EventField* field = level->m_field;
    field::EventPlayerC02PokeRideOff* event =
        Unk_AddModuleEvent<field::EventPlayerC02PokeRideOff>(level->m_events, data_005F46D0);
    f_DllField_000030C8(event, f_DllField_000E5DC8(field), a2);
    f_DllField_00002940(context);
    return 0;
}
