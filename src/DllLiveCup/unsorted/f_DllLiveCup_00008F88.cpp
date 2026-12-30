// file: src/main/unsorted/f_DllLiveCup_00008F88.cpp
#include "types.h"
// Field, member and interface names are guesses; the class names are the game's.
//! DllLiveCup:0x00008F88 _ZN6netapp8live_cup4proc20ProcInternetCupCheckD1Ev
struct t_DllLiveCup_00000578 { ~t_DllLiveCup_00000578(); u32 unk_0; };
namespace netapp { namespace live_cup {
class ProcBase {
public:
    virtual ~ProcBase() { }
    u8 pad_4[0x3C];
    t_DllLiveCup_00000578 m_40;
    virtual void w0() = 0;
    virtual void w1() = 0;
    virtual void w2() = 0;
    u8 pad_44[0x8];
};
class Unk_Listener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
// a member with an empty destructor of its own
struct Unk_Guard { ~Unk_Guard() { } };
namespace proc {
class ProcInternetCupCheck : public ProcBase, public Unk_Listener {
public:
    virtual ~ProcInternetCupCheck();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    Unk_Guard m_guard;
};
ProcInternetCupCheck::~ProcInternetCupCheck() { }
} } }
