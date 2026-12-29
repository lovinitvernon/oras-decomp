// file: src/DllField/field/subscreen/pss/subproc/PssSubProcTradeRequestWithIR/f_DllField_000EA08C.cpp
#include "types.h"

// Destructors of the PSS sub processes, as the second base calls them. The class names are the game's; the
// members' names are guesses.

class Unk_Part;
class t_DllField_00000828 {
public:
    ~t_DllField_00000828();
    u8 pad_0[0x18];
};
extern "C" void f_DllField_000708C4(void* owner, Unk_Part** part);
extern "C" void* f_DllField_000005F8();
extern "C" void f_DllField_00003D38(void* ir);

class Unk_IrMenu {
public:
    virtual ~Unk_IrMenu();
};

namespace xy_system { namespace event {
class SystemEventListener {
public:
    virtual ~SystemEventListener() {}
};
} }
namespace netapp { namespace ir {
class IrConnectListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
};
} }
namespace app { namespace pss { namespace pss_ir_menu {
class PssIrMenuUIListener {
public:
    virtual void Vf0();
};
} } }

namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcBase {
public:
    virtual ~PssSubProcBase() {
        Release();
    }
    void Release() {
        if (unk_20 != 0) {
            f_DllField_000708C4(this, &unk_20);
        }
    }
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    u32 unk_4;
    t_DllField_00000828 unk_8;
    Unk_Part* unk_20;
    u8 pad_24[0x14];
};
class PssSubProcMatchingLib {
public:
    virtual ~PssSubProcMatchingLib() {}
    u8 pad_4[0x14];
};
} } } }
//! DllField:0x000EA08C _ZThn56_N5field9subscreen3pss7subproc28PssSubProcTradeRequestWithIRD0Ev set=fpreg
namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcTradeRequestWithIR : public PssSubProcBase, public PssSubProcMatchingLib, public netapp::ir::IrConnectListener, public app::pss::pss_ir_menu::PssIrMenuUIListener {
public:
    virtual ~PssSubProcTradeRequestWithIR();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    u8 pad_58[0x14];
    Unk_IrMenu* unk_6C;
    void End() {
    if (unk_6C != 0) {
        f_DllField_00003D38(f_DllField_000005F8());
        if (unk_6C != 0) {
            delete unk_6C;
            unk_6C = 0;
        }
    }
    }
};
PssSubProcTradeRequestWithIR::~PssSubProcTradeRequestWithIR() {
    End();
}
} } } }
