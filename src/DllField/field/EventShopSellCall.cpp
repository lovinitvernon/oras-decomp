#include "types.h"

#include "DllField/FieldEvent.h"

// A script command: starts the event of selling in a shop.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventShopSellCall : public gamesystem::GameEvent {
public:
    EventShopSellCall(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventShopSellCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u8 unk_1C[0x44];
};

}  // namespace field

//! DllField:0x00059810 ScrCmd_CallFriendlyShopSell set=fpreg
s32 ScrCmd_CallFriendlyShopSell() {
    Unk_CallEvent<field::EventShopSellCall>(f_DllField_00001048()->m_level->m_events);
    return 0;
}
