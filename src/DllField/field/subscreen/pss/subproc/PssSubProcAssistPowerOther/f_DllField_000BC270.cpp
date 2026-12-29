// file: src/DllField/field/subscreen/pss/subproc/PssSubProcAssistPowerOther/f_DllField_000BC270.cpp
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

// Fields and the helper's name are guesses; only the offsets come from the game.
class PssSubProcBase {
public:
    virtual ~PssSubProcBase() { Unk_Release(); }
    void Unk_Release() { if (field_20 != 0) { f_DllField_000708C4(this, &field_20); } }

    u32 unk_4;
    t_DllField_00000828 m_8;
    void* field_18;
    void* field_1C;
    void* field_20;
};

class PssSubProcAssistPowerOther : public PssSubProcBase {
public:
    virtual ~PssSubProcAssistPowerOther();
};

//! DllField:0x000BC270 _ZN5field9subscreen3pss7subproc26PssSubProcAssistPowerOtherD0Ev set=fpreg
PssSubProcAssistPowerOther::~PssSubProcAssistPowerOther() {}

}
}
}
}
