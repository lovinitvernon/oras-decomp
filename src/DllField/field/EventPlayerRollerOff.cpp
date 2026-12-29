#include "types.h"

#include "DllField/EventPlayer.h"

// A script command: ends what the player is doing (a bike, the Dowsing Machine and the like) with its event.
// The classes are the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerRollerOff : public gamesystem::GameEvent {
public:
    EventPlayerRollerOff(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerRollerOff();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[2];
};

class EventPlayerCycleOff : public gamesystem::GameEvent {
public:
    EventPlayerCycleOff(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerCycleOff();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[2];
};

class EventPlayerDowsingOff : public gamesystem::GameEvent {
public:
    EventPlayerDowsingOff(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerDowsingOff();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[2];
};

class EventPlayerStealthyStepsOff : public gamesystem::GameEvent {
public:
    EventPlayerStealthyStepsOff(Unk_Heap* heap);
    virtual ~EventPlayerStealthyStepsOff();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u8 unk_1C;
    u32 unk_20;
};

}  // namespace field

struct Unk_Script;
// The linker writes its one load in place of a call.
Unk_EventPlayer* f_DllField_000E5DC8(Unk_EventField* field);
u32 f_DllField_00087210(Unk_EventPlayer* player);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000C78(field::EventPlayerRollerOff* event, Unk_EventPlayer* player, u32 a2, u32 a3);
void f_DllField_00000C98(field::EventPlayerStealthyStepsOff* event, Unk_EventPlayer* player, u32 a2, u32 a3);
void f_DllField_00000C38(field::EventPlayerCycleOff* event, Unk_EventPlayer* player, u32 a2, u32 a3);
void f_DllField_00000D30(field::EventPlayerDowsingOff* event, Unk_EventPlayer* player, u32 a2);

//! DllField:0x0005C558 ScrCmd_PlayerSetFormToNormalForce set=fpreg
s32 ScrCmd_PlayerSetFormToNormalForce(Unk_Script* script, const Unk_CommandArgs* args) {
    u32 a2 = (u8)args->m_args[0];
    Unk_EventContext* context = f_DllField_00001048();
    Unk_EventPlayer* player = f_DllField_000E5DC8(context->m_level->m_field);
    gamesystem::Unk_GameEventManager* events = context->m_level->m_events;
    u8 state = player->m_state;
    if (a2 == 9) {
        a2 = f_DllField_00087210(player);
    }
    switch (state) {
    case 0:
        break;
    case 3:
        f_DllField_00000C78(Unk_CallModuleEvent<field::EventPlayerRollerOff>(events, data_005F46D0), player, a2, 0);
        break;
    case 0xC:
        f_DllField_00000C98(Unk_CallModuleEvent<field::EventPlayerStealthyStepsOff>(events, data_005F46D0), player, a2, 0);
        break;
    case 1:
    case 2:
        f_DllField_00000C38(Unk_CallModuleEvent<field::EventPlayerCycleOff>(events, data_005F46D0), player, a2, 0);
        break;
    case 0xB:
        f_DllField_00000D30(Unk_CallModuleEvent<field::EventPlayerDowsingOff>(events, data_005F46D0), player, a2);
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}
