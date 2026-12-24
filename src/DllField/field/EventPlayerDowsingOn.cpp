#include "types.h"

#include "DllField/EventPlayer.h"

// Starts the event of taking out the Dowsing Machine, or of putting it away.
// The classes are the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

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

class EventPlayerDowsingOn : public gamesystem::GameEvent {
public:
    EventPlayerDowsingOn(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerDowsingOn();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[2];
};

}  // namespace field

void f_DllField_00000D30(field::EventPlayerDowsingOff* event, Unk_EventPlayer* player, u32 a2);
void f_DllField_00000D38(field::EventPlayerDowsingOn* event, Unk_EventPlayer* player, u32 a2);
void f_DllField_00000D40(void* a0, u32 a1);
u32 f_DllField_00000D48(void* a0);
void f_DllField_00000D50(void* a0, u16 a1);

//! DllField:0x00018FD0 f_DllField_00018FD0 set=fpreg
bool f_DllField_00018FD0(Unk_EventPlayer* player, gamesystem::Unk_GameEventManager* events) {
    bool done = false;
    if (player->m_state == 0xB) {
        field::EventPlayerDowsingOff* event = Unk_AddModuleEvent<field::EventPlayerDowsingOff>(events, data_005F46D0);
        f_DllField_00000D30(event, player, f_DllField_00000C30(player->m_mover));
        done = true;
    } else if (player->m_state == 0 || player->m_state == 1 || player->m_state == 2 || player->m_state == 3
               || player->m_state == 0xC) {
        field::EventPlayerDowsingOn* event = Unk_AddModuleEvent<field::EventPlayerDowsingOn>(events, data_005F46D0);
        f_DllField_00000D38(event, player, f_DllField_00000C30(player->m_mover));
        done = true;
        f_DllField_00000D40(player->m_field->m_owner->unk_1C->m_save->unk_1C8D4, 0xB0);
        void* count = player->m_field->m_owner->unk_1C->m_save->unk_27ED8;
        f_DllField_00000D50(count, f_DllField_00000D48(count) + 1);
    }
    return done;
}
