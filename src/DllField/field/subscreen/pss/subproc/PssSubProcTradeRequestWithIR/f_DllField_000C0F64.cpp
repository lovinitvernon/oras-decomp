// file: src/DllField/field/subscreen/pss/subproc/PssSubProcTradeRequestWithIR/f_DllField_000C0F64.cpp
#include "types.h"

// The ends of the small PSS talks. Class names are the game's; members are guesses from the code.

extern "C" void f_DllField_000708C4(void* owner, void* part);

class t_DllField_00000828 {
public:
    ~t_DllField_00000828();
    u8 pad_0[0x14];
};

class Unk_Listener {
public:
    virtual void Vf0();
};

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class PssSubProcBase {
public:
    virtual ~PssSubProcBase() { End(); }
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    void End() {
        if (unk_20 != 0) {
            f_DllField_000708C4(this, &unk_20);
        }
    }
    u8 pad_4[0x4];
    t_DllField_00000828 unk_8;
    u8 pad_1C[0x4];
    void* unk_20;
    u8 pad_24[0x14];
};

class PssSubProcMatchingLib {
public:
    virtual void Vf0();
    virtual void Vf1();
    u8 pad_4[0x14];
};

}
}
}
}

//! DllField:0x000C0F64 _ZN5field9subscreen3pss7subproc28PssSubProcTradeRequestWithIRD0Ev set=fpreg
class Unk_Menu {
public:
    virtual ~Unk_Menu();
};

extern "C" {
void* f_DllField_000005F8();
void f_DllField_00003D38(void* a0);
}

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class Unk_IrListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
};

class Unk_MenuListener {
public:
    virtual void Vf0();
};

class PssSubProcTradeRequestWithIR : public PssSubProcBase,
                                     public PssSubProcMatchingLib,
                                     public Unk_IrListener,
                                     public Unk_MenuListener {
public:
    virtual ~PssSubProcTradeRequestWithIR();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    void CloseMenu() {
        if (unk_6C != 0) {
            f_DllField_00003D38(f_DllField_000005F8());
            if (unk_6C != 0) {
                delete unk_6C;
                unk_6C = 0;
            }
        }
    }
    u8 pad_58[0x14];
    Unk_Menu* unk_6C;
};

PssSubProcTradeRequestWithIR::~PssSubProcTradeRequestWithIR() {
    CloseMenu();
}

}
}
}
}
