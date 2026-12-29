// file: src/DllField/field/subscreen/pss/subproc/PssSubProcAssistPowerReceive/f_DllField_000BFAC0.cpp
#include "types.h"

// Layout guesses; only offsets come from the game.
// The derived destructor is empty; the base destructor (inline here) frees the part at +0x20.
struct t_DllField_00000828 { ~t_DllField_00000828(); u8 pad[0x18]; };
struct t_DllField_00000240 { virtual ~t_DllField_00000240(); u32 m_4; };
struct Unk_Part;
extern "C" void f_DllField_000708C4(void* owner, Unk_Part*& part);

namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcBase : public t_DllField_00000240 {
public:
    virtual ~PssSubProcBase() {
        ReleasePart();
    }
    t_DllField_00000828 m_8;
    void ReleasePart() {
        if (m_part != 0) {
            f_DllField_000708C4(this, m_part);
        }
    }
    Unk_Part* m_part;
};
}}}}

namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcAssistPowerReceive : public PssSubProcBase {
public:
    virtual ~PssSubProcAssistPowerReceive();
};
//! DllField:0x000BFAC0 _ZN5field9subscreen3pss7subproc28PssSubProcAssistPowerReceiveD1Ev set=fpreg
PssSubProcAssistPowerReceive::~PssSubProcAssistPowerReceive() {
}
}}}}
