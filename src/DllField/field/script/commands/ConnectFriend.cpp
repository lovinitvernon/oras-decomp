// file: src/DllField/field/script/commands/ConnectFriend.cpp
// Script command: ConnectFriend
#include "types.h"
#include "DllField/FieldEvent.h"
// Script commands that start an event. The classes are the game's where RTTI names them; other names are guesses.
struct Unk_Script;
struct Unk_Game {
    u8 pad_0[0x90];
    u32 unk_90;
};
Unk_Game* f_DllField_000013E0(Unk_EventContext* context);
namespace battleinst {
class EventBattleInstConnect : public gamesystem::GameEvent {
public:
    EventBattleInstConnect(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(false) {}
    virtual ~EventBattleInstConnect();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    bool unk_18;
    void* unk_1C;
    u16 unk_20;
    u32 unk_24;
    u8 unk_28[0x28];
};
}
//! DllField:0x00095164 ScrCmd_ConnectFriend set=fpreg
extern "C" s32 ScrCmd_ConnectFriend(Unk_Script* script, const Unk_CommandArgs* args) {
    u16 a0 = args->m_args[0];
    Unk_EventContext* context = f_DllField_00001048();
    u32 a1 = f_DllField_000013E0(context)->unk_90;
    Unk_EventLevel* level = context->m_level;
    void* a2 = level->unk_64;
    battleinst::EventBattleInstConnect* event = Unk_AddEvent<battleinst::EventBattleInstConnect>(level->m_field->m_owner->m_events);
    event->unk_20 = a0;
    event->unk_24 = a1;
    event->unk_1C = a2;
    return 0;
}
