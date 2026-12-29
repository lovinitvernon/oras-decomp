#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event of getting on a Pokemon.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerC02PokeRideOn : public gamesystem::GameEvent {
public:
    EventPlayerC02PokeRideOn(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerC02PokeRideOn();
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
struct Unk_Ride;

void* f_DllField_0008C078(Unk_EventField* field);
Unk_Ride* f_DllField_000022B8(void* a0, u32 a1);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_000030B0(field::EventPlayerC02PokeRideOn* event, Unk_EventPlayer* player, Unk_Ride* ride);

//! DllField:0x0005BAF0 ScrCmd_CallPlayerC02PokeRideOn set=fpreg
s32 ScrCmd_CallPlayerC02PokeRideOn(Unk_Script* script, const Unk_CommandArgs* args) {
    u32 a0 = args->m_args[0];
    Unk_EventContext* context = f_DllField_00001048();
    Unk_EventLevel* level = context->m_level;
    Unk_EventField* field = level->m_field;
    Unk_Ride* ride = f_DllField_000022B8(f_DllField_0008C078(field), a0);
    if (ride) {
        field::EventPlayerC02PokeRideOn* event =
            Unk_AddModuleEvent<field::EventPlayerC02PokeRideOn>(level->m_events, data_005F46D0);
        f_DllField_000030B0(event, f_DllField_000E5DC8(field), ride);
        f_DllField_00002940(context);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}
