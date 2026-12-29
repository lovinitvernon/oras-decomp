#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event of the move Dive.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventDiving : public gamesystem::GameEvent {
public:
    EventDiving(Unk_Heap* heap)
        : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0), unk_20(0), unk_24(0), unk_4C(false), unk_4D(false), unk_4F(false), unk_50(0),
          unk_54(0), unk_58(0) {}
    virtual ~EventDiving();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u8 unk_28[0x24];
    bool unk_4C;
    bool unk_4D;
    bool unk_4E;
    bool unk_4F;
    u32 unk_50;
    u32 unk_54;
    u32 unk_58;
    u8 unk_5C[0x70];
};

}  // namespace field

struct Unk_Script;

struct Unk_LevelData {
    u8 pad_0[0x14];
    void* unk_14;
};

void* f_DllField_000010A8(void* a0, u32 a1);
void f_DllField_00002BF8(field::EventDiving* event, void* a1);

//! DllField:0x000557EC ScrCmd_CallDivingEffect set=fpreg
s32 ScrCmd_CallDivingEffect(Unk_Script* script, const Unk_CommandArgs* args) {
    u32 a1 = args->m_args[0];
    Unk_EventLevel* level = f_DllField_00001048()->m_level;
    field::EventDiving* event = Unk_AddEvent<field::EventDiving>(level->m_field->m_owner->m_events);
    f_DllField_00002BF8(event, f_DllField_000010A8(static_cast<Unk_LevelData*>(level->unk_1C)->unk_14, a1));
    return 0;
}
