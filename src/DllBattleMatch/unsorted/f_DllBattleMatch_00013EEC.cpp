// file: src/main/unsorted/f_DllBattleMatch_00013EEC.cpp
#include "types.h"
// Field, member and interface names are guesses; the class names are the game's.
//! DllBattleMatch:0x00013EEC _ZN6netapp12battle_match4proc19ProcBattleBoxUploadD1Ev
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
class Unk_Listener { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); };
// a member with an empty destructor of its own
struct Unk_Guard { ~Unk_Guard() { } };
namespace proc {
class ProcBattleBoxUpload : public ProcBase, public Unk_Listener { public: virtual ~ProcBattleBoxUpload(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); Unk_Guard m_guard; };
ProcBattleBoxUpload::~ProcBattleBoxUpload() { }
} } }
