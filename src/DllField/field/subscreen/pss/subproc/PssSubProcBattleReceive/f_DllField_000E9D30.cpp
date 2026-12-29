// file: src/DllField/field/subscreen/pss/subproc/PssSubProcBattleReceive/f_DllField_000E9D30.cpp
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
extern "C" void f_DllField_000053F8(void* server, void* listener);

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
//! DllField:0x000E9D30 _ZThn56_N5field9subscreen3pss7subproc23PssSubProcBattleReceiveD1Ev
namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcBattleReceive : public PssSubProcBase, public PssSubProcMatchingLib, public xy_system::event::SystemEventListener {
public:
    virtual ~PssSubProcBattleReceive();
    u8 pad_54[8];
    void* unk_5C;
};
PssSubProcBattleReceive::~PssSubProcBattleReceive() {
    f_DllField_000053F8(unk_5C, static_cast<xy_system::event::SystemEventListener*>(this));
}
} } } }
