// file: src/main/unsorted/f_DllBattleMatch_00010514.cpp
#include "types.h"
// Field, member and interface names are guesses; the class names are the game's.
//! DllBattleMatch:0x00010514 _ZN6netapp12battle_match4proc15ProcSelectAgainD1Ev
struct t_DllBattleMatch_0000060C { ~t_DllBattleMatch_0000060C(); u32 unk_0; };
namespace netapp { namespace battle_match {
class ProcBase {
public:
    virtual ~ProcBase() { }
    u8 pad_4[0x3C];
    t_DllBattleMatch_0000060C m_40;
    virtual void w0() = 0;
    virtual void w1() = 0;
    virtual void w2() = 0;
    u8 pad_44[0x10];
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
class ProcSelectAgain : public ProcBase, public Unk_Listener {
public:
    virtual ~ProcSelectAgain();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    Unk_Guard m_guard;
};
ProcSelectAgain::~ProcSelectAgain() { }
} } }
