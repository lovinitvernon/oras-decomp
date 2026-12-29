#include "types.h"

#include "DllField/FieldEvent.h"

// Two script commands: each starts the event of a lost battle.
// The class is the game's (RTTI); the other names are guesses.

namespace field {

class EventNormalLose : public gamesystem::GameEvent {
public:
    EventNormalLose(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventNormalLose();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[3];
};

}  // namespace field

bool f_DllField_00002948(void* a0, u32 a1);
void f_DllField_00002958(void* a0, u32 a1);
void f_DllField_00002A58(Unk_EventContext* context, field::EventNormalLose* event);
void f_DllField_00002A60(Unk_EventContext* context);

//! DllField:0x000539DC ScrCmd_CallWildLose
s32 ScrCmd_CallWildLose() {
    Unk_EventContext* context = f_DllField_00001048();
    gamesystem::Unk_GameEventManager* events = context->m_level->m_events;
    f_DllField_00002A58(context, new (f_DllField_00000C18(events)) field::EventNormalLose(f_DllField_00000C18(events)));
    void* a0 = context->unk_1C;
    if (f_DllField_00002948(a0, 2)) {
        f_DllField_00002958(a0, 2);
    }
    if (f_DllField_00002948(a0, 4)) {
        f_DllField_00002958(a0, 4);
    }
    f_DllField_00002A60(context);
    f_DllField_00002940(context);
    return 0;
}

//! DllField:0x00054F58 ScrCmd_CallTrainerLose
s32 ScrCmd_CallTrainerLose() {
    Unk_EventContext* context = f_DllField_00001048();
    gamesystem::Unk_GameEventManager* events = context->m_level->m_events;
    void* a0 = context->unk_1C;
    if (f_DllField_00002948(a0, 2)) {
        f_DllField_00002958(a0, 2);
    }
    if (f_DllField_00002948(a0, 4)) {
        f_DllField_00002958(a0, 4);
    }
    f_DllField_00002A58(context, new (f_DllField_00000C18(events)) field::EventNormalLose(f_DllField_00000C18(events)));
    f_DllField_00002A60(context);
    f_DllField_00002940(context);
    return 0;
}
