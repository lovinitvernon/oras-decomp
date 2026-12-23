#include "types.h"

#include "DllField/FieldEvent.h"

// The event of saving the game (a report).
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_ReportState {
    Unk_ReportState() {
        unk_0 = 0;
        unk_4 = 0;
        unk_8 = 0;
        unk_C = 0;
        unk_12 = false;
        unk_13 = false;
        unk_10 = false;
        unk_11 = false;
        unk_14 = false;
        unk_15 = false;
        unk_16 = false;
    }

    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    bool unk_10;
    bool unk_11;
    bool unk_12;
    bool unk_13;
    bool unk_14;
    bool unk_15;
    bool unk_16;
};

namespace field {

class EventReport : public gamesystem::GameEvent {
public:
    EventReport(Unk_Heap* heap);
    virtual ~EventReport();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    Unk_Heap* unk_18;
    u32 unk_1C;
    Unk_ReportState unk_20;
    u32 unk_38;
};

//! DllField:0x0001C4D0 _ZN5field11EventReportC1EP8Unk_Heap set=fpreg
EventReport::EventReport(Unk_Heap* heap)
    : gamesystem::GameEvent(heap), unk_18(heap), unk_1C(0), unk_38(0) {}

}  // namespace field
