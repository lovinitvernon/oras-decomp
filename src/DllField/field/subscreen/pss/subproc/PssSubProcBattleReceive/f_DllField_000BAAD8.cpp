// file: src/DllField/field/subscreen/pss/subproc/PssSubProcBattleReceive/f_DllField_000BAAD8.cpp
#include "types.h"

// set=fpreg: the default set loads +0x20 before the vtable store; with fpreg it matches.
// A member object whose destructor is in code.bin, reached through the module's import veneer.
struct t_DllField_00000828 {
    ~t_DllField_00000828();
    u8 pad_0[0x10];
};

void f_DllField_000708C4(void* owner, void** p);  // frees what *p holds (a guess)

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

// Fields, the listener classes and the helper's name are guesses; only the offsets come from the game.
class PssSubProcBase {
public:
    virtual ~PssSubProcBase() { Unk_Release(); }
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
    void Unk_Release() { if (field_20 != 0) { f_DllField_000708C4(this, &field_20); } }

    u32 unk_4;
    t_DllField_00000828 m_8;
    void* field_18;
    void* field_1C;
    void* field_20;
    u8 unk_24[0x14];
};

class Unk_PssSubProcBattleReceiveListenerA {
public:
    virtual void Unk_vA0();
    virtual void Unk_vA1();

    u8 unk_4[0x14];
};

class Unk_PssSubProcBattleReceiveListenerB {
public:
    virtual void Unk_vB0();

    u8 unk_4[0x8];
};

}
}
}
}

void f_DllField_000053F8(void* owner, field::subscreen::pss::subproc::Unk_PssSubProcBattleReceiveListenerB* listener);  // takes the listener off (a guess)

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class PssSubProcBattleReceive : public PssSubProcBase, public Unk_PssSubProcBattleReceiveListenerA, public Unk_PssSubProcBattleReceiveListenerB {
public:
    virtual ~PssSubProcBattleReceive();
    virtual void vf5();

    void* unk_5C;
};

//! DllField:0x000BAAD8 _ZN5field9subscreen3pss7subproc23PssSubProcBattleReceiveD0Ev set=fpreg
PssSubProcBattleReceive::~PssSubProcBattleReceive() {
    f_DllField_000053F8(unk_5C, static_cast<Unk_PssSubProcBattleReceiveListenerB*>(this));
}

}
}
}
}
