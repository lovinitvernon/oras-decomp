// file: src/DllField/field/subscreen/pss/FM_Pss/f_DllField_00070D40.cpp
#include "types.h"

// Names are guesses.
//! DllField:0x00070D40 _ZN5field9subscreen3pss6FM_PssD1Ev set=fpreg
extern "C" void f_DllField_00070F00(void* a0);
extern "C" void f_DllField_00003BC8(void* a0, void* a1);
extern "C" void f_DllField_00071260(void* a0);
extern "C" void f_DllField_000712E4(void* a0);
extern "C" void* f_DllField_00003D40();
extern "C" void f_DllField_00003D48(void* a0, void* a1);
extern "C" void f_DllField_000C6188(void* a0);
extern "C" void* f_DllField_00003DE0(void* a0);
extern "C" void* f_DllField_000002A8(void* a0);
extern "C" void* f_DllField_000004F0(void* a0);
extern "C" void f_DllField_00001998(void* a0, u32 a1);
extern "C" void f_DllField_00000558(void* a0);
struct t_DllField_000C6294 {
    virtual ~t_DllField_000C6294();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 pad_4[0xDC];
};
struct Unk_HeldPart {
    virtual ~Unk_HeldPart();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void* game);
    u8 pad_4[0xC];
    void* m_module;
    u8 pad_14[0x10];
    void* unk_24;
    void* GetPart() const;
};
namespace app {
namespace pss {
namespace pss_top_list {
struct PssTopListUIListener {
    virtual void vf0();
};
}
}
}
namespace field {
namespace subscreen {
namespace pss {
struct Unk_PssPart {
    virtual ~Unk_PssPart();
};
struct Unk_PssMenu {
    virtual ~Unk_PssMenu();
    u8 pad_4[0x10];
    void* m_owner;
};
class PssProc {
public:
    PssProc();
    virtual ~PssProc() {
        DropPart();
        if (m_memory != 0) {
            f_DllField_00000558(m_memory);
            m_memory = 0;
        }
    }
    void DropPart() {
        if (m_part != 0) {
            delete m_part;
            m_part = 0;
        }
    }
    void* m_memory;
    u8 pad_8[8];
    void* m_game;
    u8 pad_14[0x41C];
    Unk_PssPart* m_part;
    u8 pad_434[0x68];
};
class FM_Pss : public t_DllField_000C6294, public PssProc, public app::pss::pss_top_list::PssTopListUIListener {
public:
    virtual ~FM_Pss();
    void Stop();
    void* m_list;
    u8 pad_584[0xC];
    Unk_PssPart* m_view;
    u32 m_system;
    u8 pad_598[0x34];
    Unk_HeldPart* m_runner;
    Unk_PssMenu* m_menu;
    u8 pad_5D4[8];
    u8 m_isEnding;
};
static void Detach(Unk_PssMenu* menu) {
    if (menu != 0) {
        menu->m_owner = 0;
        f_DllField_00071260(menu);
    }
}
inline void FM_Pss::Stop() {
    if (m_runner != 0) {
        void* result = m_runner->GetPart();
        f_DllField_00070F00(m_runner);
        if (m_list != 0 && result != 0) {
            f_DllField_00003BC8(m_list, result);
        }
    }
}
static void DropRunner(Unk_HeldPart*& runner) {
    void* module = runner->m_module;
    delete runner;
    if (module != 0) {
        f_DllField_00003D48(f_DllField_00003D40(), module);
    }
    runner = 0;
}
static void Finish(FM_Pss* me, u32 value) {
    me->m_isEnding = value;
    f_DllField_000712E4(me);
}
FM_Pss::~FM_Pss() {
    Stop();
    Detach(m_menu);
    Finish(this, true);
    DropPart();
    if (m_runner != 0) {
        m_runner->vf5(m_game);
        DropRunner(m_runner);
    }
    f_DllField_000C6188(this);
    f_DllField_00001998(f_DllField_000004F0(f_DllField_000002A8(f_DllField_00003DE0(&m_system))), 0xB2);
    if (m_menu != 0) {
        delete m_menu;
        m_menu = 0;
    }
    if (m_view != 0) {
        delete m_view;
        m_view = 0;
    }
}
}
}
}
