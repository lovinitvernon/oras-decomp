#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event that waits for a yes or no of the other players of the Battle Maison.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace battleinst {

class EventBattleInstWaitCommYesNo : public gamesystem::GameEvent {
public:
    EventBattleInstWaitCommYesNo(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(false), unk_28(0) {}
    virtual ~EventBattleInstWaitCommYesNo();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    bool unk_18;
    void* unk_1C;
    bool unk_20;
    u16 unk_22;
    u32 unk_24;
    u32 unk_28;
};

}  // namespace battleinst

struct Unk_Script;

struct Unk_Game {
    u8 pad_0[0x90];
    u32 unk_90;
};

Unk_Game* f_DllField_000013E0();

//! DllField:0x00095340 ScrCmd_WaitCommYesNo set=fpreg
s32 ScrCmd_WaitCommYesNo(Unk_Script* script, const Unk_CommandArgs* args) {
    u16 a0 = args->m_args[0];
    bool set = args->m_args[1] != 0;
    Unk_EventContext* context = f_DllField_00001048();
    Unk_Game* game = f_DllField_000013E0();
    Unk_EventLevel* level = context->m_level;
    u32 a1 = game->unk_90;
    void* a2 = level->unk_64;
    battleinst::EventBattleInstWaitCommYesNo* event = Unk_AddEvent<battleinst::EventBattleInstWaitCommYesNo>(level->m_field->m_owner->m_events);
    event->unk_22 = a0;
    event->unk_24 = a1;
    event->unk_1C = a2;
    event->unk_20 = set;
    return 0;
}
