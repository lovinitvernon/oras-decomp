#include "types.h"

#include "DllField/EventPlayer.h"

// Starts the event of getting off a ridden Pokemon when the buttons for it are pressed.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerPokeRide00Off : public gamesystem::GameEvent {
public:
    EventPlayerPokeRide00Off(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerPokeRide00Off();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[72];
};

}  // namespace field

bool f_DllField_00000310(void* a0, u32 a1, u32 a2);
bool f_DllField_00000E08(void* a0);
void f_DllField_00000E10(field::EventPlayerPokeRide00Off* event, Unk_EventPlayer* player, void* a2, u8 state);

//! DllField:0x0001A46C f_DllField_0001A46C set=fpreg
bool f_DllField_0001A46C(Unk_EventPlayer* player, gamesystem::Unk_GameEventManager* events) {
    if (player->unk_15 == 3 || player->unk_15 == 0) {
        bool off = false;
        switch (player->m_state) {
        case 5:
            off = f_DllField_00000310(player->unk_6A4, 0x10, 0) || f_DllField_00000310(player->unk_6A4, 0x20, 0)
                  || f_DllField_00000E08(player->unk_6A0) || f_DllField_00000E08(player->unk_69C);
            break;
        case 6:
        case 7:
            off = f_DllField_00000310(player->unk_6A4, 0x20, 0);
            break;
        }
        if (off) {
            field::EventPlayerPokeRide00Off* event =
                Unk_AddModuleEvent<field::EventPlayerPokeRide00Off>(events, data_005F46D0);
            f_DllField_00000E10(event, player, player->m_mover->unk_A24, player->m_state);
            return true;
        }
    }
    return false;
}
