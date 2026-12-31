// file: src/main/unsorted/sub_DllBattleMatch_0000884C.cpp
// file: src/main/unsorted/_ZN6netapp12battle_match4proc12ProcMatchingD0Ev__DllBattleMatch_0x00008810.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! DllBattleMatch:0x0000884C _ZN6netapp12battle_match4proc12ProcMatchingD1Ev
class t_DllBattleMatch_0000060C { public: ~t_DllBattleMatch_0000060C(); u32 unk_0[3]; };
namespace netapp { namespace battle_match {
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
    ::t_DllBattleMatch_0000060C unk_40;
    u32 unk_4C[2];
};
class ProcListener { public: virtual void vf0(); u32 unk_4[2]; };
namespace proc {
class ProcMatching : public ProcBase, public ProcListener {
public:
    virtual ~ProcMatching();
    ::t_DllBattleMatch_0000060C unk_60;
};
ProcMatching::~ProcMatching() {}
}}}
