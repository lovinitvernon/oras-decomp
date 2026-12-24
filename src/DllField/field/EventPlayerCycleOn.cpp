#include "types.h"

#include "DllField/EventPlayer.h"

// Starts the event of getting on a bike, or of getting off the one the player rides.
// The classes are the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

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

class EventPlayerCycleOn : public gamesystem::GameEvent {
public:
    EventPlayerCycleOn(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerCycleOn();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[3];
};

}  // namespace field

extern "C" const u8 data_DllField_000F1000[];
void* f_DllField_00000C00(Unk_EventMover* mover);
bool f_DllField_00000C08(void* a0);
void f_DllField_00000C38(field::EventPlayerCycleOff* event, Unk_EventPlayer* player, u32 a2, u32 a3);
void f_DllField_00000C40(Unk_EventOwner* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);
bool f_DllField_00000C48(void* a0);
void f_DllField_00000C50(field::EventPlayerCycleOn* event, Unk_EventPlayer* player, u32 a2, u32 a3);

//! DllField:0x00018168 f_DllField_00018168 set=fpreg
bool f_DllField_00018168(Unk_EventPlayer* player, gamesystem::Unk_GameEventManager* events, u32 kind) {
    bool done = false;
    u8 state = data_DllField_000F1000[kind];
    if (player->m_state == state) {
        if (f_DllField_00000C08(f_DllField_00000C00(player->m_mover))
            && (player->m_state == 1 || player->m_state == 2)) {
            Unk_EventField* field = player->m_field;
            f_DllField_00000C40(field->m_owner, 0x27BC, 0, 0, 0, 0, 0);
        } else {
            u32 a3 = 0;
            if (player->unk_7E9) {
                a3 = 1;
            }
            field::EventPlayerCycleOff* event = Unk_AddModuleEvent<field::EventPlayerCycleOff>(events, data_005F46D0);
            f_DllField_00000C38(event, player, f_DllField_00000C30(player->m_mover), a3);
        }
        done = true;
    } else {
        if (player->m_state == 0 || player->m_state == 3 || player->m_state == 1 || player->m_state == 2
            || player->m_state == 0xC || player->m_state == 0xB) {
            if (f_DllField_00000C48(player->m_field->m_owner->unk_1C->unk_28)) {
                field::EventPlayerCycleOn* event = Unk_AddModuleEvent<field::EventPlayerCycleOn>(events, data_005F46D0);
                f_DllField_00000C50(event, player, f_DllField_00000C30(player->m_mover), state);
                done = true;
            }
        }
    }
    return done;
}
