#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 56
// bytes first. The first base's vtable uses DllField:0x000C2F04, matched in
// src/DllField/field/subscreen/pss/subproc/PssSubProcBattleRequestWithIR/f_DllField_000C2F04.cpp.
// field::subscreen::pss::subproc::PssSubProcBattleRequestWithIR is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllField_00000240(u32);
u32 f_DllField_0006F9F8(void*);
}

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class Unk_PssSubProcBattleRequestWithIRBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
};

class Unk_PssSubProcBattleRequestWithIRListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class PssSubProcBattleRequestWithIR : public Unk_PssSubProcBattleRequestWithIRBase, public Unk_PssSubProcBattleRequestWithIRListener {
public:
    virtual void Delete();
};

//! DllField:0x000EA1B8 _ZThn56_N5field9subscreen3pss7subproc29PssSubProcBattleRequestWithIR6DeleteEv
void PssSubProcBattleRequestWithIR::Delete() {
    f_DllField_00000240(f_DllField_0006F9F8(this));
}

}
}
}
}
