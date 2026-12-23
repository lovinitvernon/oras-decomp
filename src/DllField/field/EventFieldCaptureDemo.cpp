#include "types.h"

#include "DllField/FieldEvent.h"

// The event that shows how to catch a Pokemon.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_CaptureData {
    Unk_CaptureData();
    u8 unk_0[0x58];
};

namespace field {

class EventFieldCaptureDemo : public gamesystem::GameEvent {
public:
    EventFieldCaptureDemo(Unk_Heap* heap)
        : gamesystem::GameEvent(heap), unk_18(0), unk_78(0x25), unk_91(true), unk_92(false) {}
    virtual ~EventFieldCaptureDemo();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    Unk_CaptureData unk_20;
    u32 unk_78;
    u8 unk_7C[0x15];
    bool unk_91;
    bool unk_92;
    u8 unk_93[0xD];
};

}  // namespace field

//! DllField:0x0007E7C0 f_DllField_0007E7C0 set=fpreg
field::EventFieldCaptureDemo* f_DllField_0007E7C0(gamesystem::Unk_GameEventManager* manager) {
    return Unk_AddEvent<field::EventFieldCaptureDemo>(manager);
}
