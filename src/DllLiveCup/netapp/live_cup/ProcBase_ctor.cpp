// Class names are the game's own; fields, their names and the member type are guesses.

#include "types.h"

struct t_DllLiveCup_00000598 {
    t_DllLiveCup_00000598();
    ~t_DllLiveCup_00000598();
    u32 unk_0;
};

namespace netapp {
namespace live_cup {

class ProcBase {
public:
    ProcBase();
    virtual ~ProcBase();

    u32 unk_4;
    u32 unk_8[2];
    u32 unk_10;
    u32 unk_14;
    u32 unk_18[7];
    u32 unk_34;
    u8 unk_38;
    u8 unk_39;
    u8 unk_3A;
    u8 unk_3B;
    u32 unk_3C;
    t_DllLiveCup_00000598 unk_40;
};

//! DllLiveCup:0x000058D8 _ZN6netapp8live_cup8ProcBaseC1Ev
ProcBase::ProcBase()
    : unk_4(0), unk_10(0), unk_14(0), unk_34(0), unk_38(0), unk_39(0), unk_3A(0) {}

}  // namespace live_cup
}  // namespace netapp
