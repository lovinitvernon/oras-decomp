#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event that shares the trainers' numbers in the Battle Maison.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace battleinst {

class EventBattleInstShareTrainerNo : public gamesystem::GameEvent {
public:
    EventBattleInstShareTrainerNo(Unk_Heap* heap)
        : gamesystem::GameEvent(heap), unk_18(false), unk_1C(0), unk_20(0), unk_24() {}
    virtual ~EventBattleInstShareTrainerNo();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    bool unk_18;
    void* unk_1C;
    u32 unk_20;
    u8 unk_24[0xC40];
    u32 unk_C64;
    u16 unk_C68;
};

}  // namespace battleinst

struct Unk_Script;

struct Unk_Game {
    u8 pad_0[0x90];
    u32 unk_90;
};

Unk_Game* f_DllField_000013E0();

//! DllField:0x00095A00 ScrCmd_BattleHouse_SendVsTrainer set=fpreg
s32 ScrCmd_BattleHouse_SendVsTrainer(Unk_Script* script, const Unk_CommandArgs* args) {
    u16 a0 = args->m_args[0];
    Unk_EventContext* context = f_DllField_00001048();
    Unk_Game* game = f_DllField_000013E0();
    Unk_EventLevel* level = context->m_level;
    u32 a1 = game->unk_90;
    void* a2 = level->unk_64;
    battleinst::EventBattleInstShareTrainerNo* event = Unk_AddEvent<battleinst::EventBattleInstShareTrainerNo>(level->m_field->m_owner->m_events);
    event->unk_1C = a2;
    event->unk_C64 = a1;
    event->unk_C68 = a0;
    return 0;
}
