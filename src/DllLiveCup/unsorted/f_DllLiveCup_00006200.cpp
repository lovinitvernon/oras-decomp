// file: src/main/unsorted/_d0s_DllLiveCup_00006200.cpp
// file: src/main/unsorted/_ZN6netapp8live_cup4proc13ProcRockCheckD1Ev__DllLiveCup_0x000061C4.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! DllLiveCup:0x00006200 _ZN6netapp8live_cup4proc13ProcRockCheckD1Ev
class t_DllLiveCup_00000578 { public: ~t_DllLiveCup_00000578(); u32 unk_0[3]; };
namespace netapp { namespace live_cup {
class ProcBase {
public:
    virtual ~ProcBase() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u32 unk_4[15];
    ::t_DllLiveCup_00000578 unk_40;
};
class ProcListener { public: virtual void vf0(); u32 unk_4[10]; };
namespace proc {
class ProcRockCheck : public ProcBase, public ProcListener {
public:
    virtual ~ProcRockCheck();
    ::t_DllLiveCup_00000578 unk_78;
};
ProcRockCheck::~ProcRockCheck() {}
}}}
