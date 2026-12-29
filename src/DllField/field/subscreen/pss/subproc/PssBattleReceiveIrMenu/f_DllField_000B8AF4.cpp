// file: src/DllField/field/subscreen/pss/subproc/PssBattleReceiveIrMenu/f_DllField_000B8AF4.cpp
#include "types.h"

// Ends of the player search screen's jobs. Class names are the game's; every field, small struct and
// method name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Person;

struct Unk_Closed {
    virtual ~Unk_Closed();
};

class t_DllField_00000828 {
public:
    ~t_DllField_00000828();

    u32 unk_0[4];
};

struct Unk_Flags {
    u8 pad_0[0x54];
    u8 unk_54;
};

struct Unk_Work {
    u8 pad_0[0x40];
    void* unk_40;
};

extern "C" {
void f_DllField_000708C4(void* a0, void* a1);
}

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class PssSubProcBase {
public:
    virtual ~PssSubProcBase();
    virtual void vf2();
    virtual u32 vf3();
    virtual void vf4();

    void End();

    u32 unk_4;
    t_DllField_00000828 unk_8;
    Unk_Work* unk_18;
    void* unk_1C;
    Unk_Person* unk_20;
    void* unk_24;
    Unk_Flags* unk_28;
    u8 pad_2C[0xC];
};

class PssSubProcMatchingLib {
public:
    virtual void Lib0();
    virtual void Lib1();

    u8 pad_4[0x14];
};

}
}
}
}
//! DllField:0x000B8AF4 _ZN5field9subscreen3pss7subproc22PssBattleReceiveIrMenuD0Ev
template <class T>
static void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

class Unk_IrPage {
public:
    virtual ~Unk_IrPage();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void* a1);

    u8 pad_4[0xC];
    void* unk_10;
};

extern "C" {
void* f_DllField_000005F8();
void f_DllField_00003D38(void* a0);
void* f_DllField_00003D40();
void f_DllField_00003D48(void* a0, void* a1);
}

static void FreeMemory(void* memory) {
    if (memory != 0) {
        f_DllField_00003D48(f_DllField_00003D40(), memory);
    }
}

namespace netapp {
namespace ir {

class IrConnectListener {
public:
    virtual void Ir0();
    virtual void Ir1();
    virtual void Ir2();
    virtual void Ir3();
    virtual void Ir4();
};

}
}

namespace app {
namespace pss {
namespace pss_ir_menu {

class PssIrMenuUIListener {
public:
    virtual void Ui0();
};

}
}
}

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {
inline void PssSubProcBase::End() {
    if (unk_20 != 0) {
        f_DllField_000708C4(this, &unk_20);
    }
}

inline PssSubProcBase::~PssSubProcBase() {
    End();
}

class PssBattleReceiveIrMenu : public PssSubProcBase, public netapp::ir::IrConnectListener, public app::pss::pss_ir_menu::PssIrMenuUIListener {
public:
    virtual ~PssBattleReceiveIrMenu();
    virtual void Ir0();
    virtual void Ir1();
    virtual void Ir2();
    virtual void Ir3();
    virtual void Ir4();
    virtual void Ui0();

    void DropScreen();
    void DropPage();

    u8 pad_40[0x14];
    Unk_Closed* unk_54;
    u32 unk_58;
    Unk_IrPage* unk_5C;
};

inline void PssBattleReceiveIrMenu::DropScreen() {
    if (unk_54 != 0) {
        delete unk_54;
        unk_54 = 0;
    }
}

inline void PssBattleReceiveIrMenu::DropPage() {
    if (unk_5C != 0) {
        unk_5C->vf5(unk_1C);
        void* memory = unk_5C->unk_10;
        SafeDelete(unk_5C);
        FreeMemory(memory);
    }
}

PssBattleReceiveIrMenu::~PssBattleReceiveIrMenu() {
    f_DllField_00003D38(f_DllField_000005F8());
    DropScreen();
    DropPage();
}

}
}
}
}
