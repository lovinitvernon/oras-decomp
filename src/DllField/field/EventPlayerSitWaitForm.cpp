#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event of a Pokemon that changes its form while the player sits.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerSitWaitForm : public gamesystem::GameEvent {
public:
    EventPlayerSitWaitForm(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerSitWaitForm();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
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
void f_DllField_00001F00(Unk_Ride* a0, u32 a1);
void f_DllField_00002B88(field::EventPlayerSitWaitForm* event, Unk_EventPlayer* player);

//! DllField:0x00054C4C ScrCmd_MdlSetSitWait set=fpreg
s32 ScrCmd_MdlSetSitWait(Unk_Script* script, const Unk_CommandArgs* args) {
    u32 a0 = args->m_args[0];
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    Unk_Ride* ride = f_DllField_000022B8(f_DllField_0008C078(field), a0);
    bool wait = false;
    if (ride) {
        f_DllField_00001F00(ride, 0xA1);
        wait = a0 == 0xFF;
    }
    if (wait) {
        Unk_EventPlayer* player = f_DllField_000E5DC8(field);
        f_DllField_00002B88(Unk_AddModuleEvent<field::EventPlayerSitWaitForm>(field->m_owner->m_events, data_005F46D0),
                            player);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}
