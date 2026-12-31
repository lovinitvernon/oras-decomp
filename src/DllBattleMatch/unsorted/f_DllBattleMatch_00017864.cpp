// file: src/main/unsorted/sub_DllBattleMatch_ProcRegulationDownload_D0.cpp
#include "types.h"

// The completing/deleting destructors of netapp::battle_match::proc::ProcRegulationDownload.
// Class names are the game's (vtables.csv, classes.csv). Fields, method names and the
// empty inline helper are guesses.
struct t_DllBattleMatch_0000060C { ~t_DllBattleMatch_0000060C(); };
static inline void noop() {}

namespace netapp { namespace battle_match {
class ProcBase {
public:
    u8 pad_4[0x3C];
    t_DllBattleMatch_0000060C m_40;
    u8 pad_44[0x10];
    virtual ~ProcBase() {}
};
} }

namespace gflnet { namespace boss {
class BossEventListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
};
} }

namespace netapp { namespace pgl {
class PGLConnectorListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Handle11(u32 a1, u32 a2);
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
};
} }

namespace netapp { namespace battle_match { namespace proc {
class ProcRegulationDownload : public ProcBase, public gflnet::boss::BossEventListener, public netapp::pgl::PGLConnectorListener {
public:
    virtual ~ProcRegulationDownload();
    virtual void Handle3(const u32& a1);
    virtual void Handle11(u32 a1, u32 a2);
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    u8 pad_5C[0x18];
    u32 unk_74;
};

//! DllBattleMatch:0x00017864 _ZN6netapp12battle_match4proc22ProcRegulationDownloadD0Ev
ProcRegulationDownload::~ProcRegulationDownload() {
    noop();
}

} } }
