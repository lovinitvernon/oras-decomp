// file: src/main/unsorted/f_DllBattleMatch_00009F1C.cpp
#include "types.h"
// Field, member and interface names are guesses; the class names are the game's.
//! DllBattleMatch:0x00009F1C _ZN6netapp12battle_match4proc14ProcSelectPokeD1Ev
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
class ProcSelectPoke : public ProcBase, public Unk_Listener {
public:
    virtual ~ProcSelectPoke();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    Unk_Guard m_guard;
};
ProcSelectPoke::~ProcSelectPoke() { }
} } }
