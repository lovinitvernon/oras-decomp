#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event of the Battle Maison.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace app {
namespace battle_house {

class Event : public gamesystem::GameEvent {
public:
    Event(Unk_Heap* heap)
        : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0), unk_20(0) {}
    virtual ~Event();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
};

}  // namespace battle_house
}  // namespace app

struct Unk_Script;

Unk_EventContext* f_DllField_00001048();

struct Unk_ScriptArgs {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_Game {
    u8 pad_0[0x90];
    u32 unk_90;
};

Unk_Game* f_DllField_000013E0();
void f_DllField_00008AA0(app::battle_house::Event* event, u32 a1, u32 a2);

//! DllField:0x0009529C ScrCmd_SelectPartner set=fpreg
s32 ScrCmd_SelectPartner(Unk_Script* script, const Unk_ScriptArgs* args) {
    u16 a1 = args->unk_4;
    Unk_EventContext* context = f_DllField_00001048();
    Unk_Game* game = f_DllField_000013E0();
    Unk_EventLevel* level = context->m_level;
    u32 a2 = game->unk_90;
    f_DllField_00008AA0(Unk_AddEvent<app::battle_house::Event>(level->m_field->m_owner->m_events), a1, a2);
    return 0;
}
