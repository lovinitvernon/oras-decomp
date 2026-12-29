#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event that shows the result of the Battle Maison.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace battleinst {

class EventBattleInstCallBattleHouseResult : public gamesystem::GameEvent {
public:
    EventBattleInstCallBattleHouseResult(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_1C(0) {}
    virtual ~EventBattleInstCallBattleHouseResult();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u8 unk_20[0x5C];
    void* unk_7C;
};

}  // namespace battleinst

struct Unk_Script;

//! DllField:0x00095B54 ScrCmd_TrialHouse_CallBtlResultApp set=fpreg
s32 ScrCmd_TrialHouse_CallBtlResultApp(Unk_Script* script, const Unk_CommandArgs* args) {
    bool set = args->m_args[0] != 0;
    Unk_EventLevel* level = f_DllField_00001048()->m_level;
    Unk_EventField* field = level->m_field;
    void* a1 = 0;
    if (set) {
        a1 = level->unk_64;
    }
    Unk_AddEvent<battleinst::EventBattleInstCallBattleHouseResult>(field->m_owner->m_events)->unk_7C = a1;
    return 0;
}
