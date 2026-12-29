// file: src/DllBattle/app/capture/Viewer/f_DllBattle_00003B24.cpp
#include "types.h"

// The classes have the game's names where the game gives them; fields and other types are guesses.

void f_DllBattle_0007C6F8(u8* a0);
extern "C" {
void f_DllBattle_00000370(void* a0);
void f_DllBattle_00000378(void* a0);
void f_DllBattle_00000380(void* a0);
}

// a part whose destructor only returns (the folded empty function at 0x2E80)
struct t_DllBattle_00002E80 {
    ~t_DllBattle_00002E80();
    u32 word;
};
// a part whose destructor is in code.bin, through the veneer 0x1C0
struct t_DllBattle_000001C0 {
    ~t_DllBattle_000001C0();
    u32 word;
};
struct Unk_Owned {
    virtual ~Unk_Owned();
};
// a part with one virtual function before its destructor
struct Unk_Owned2 {
    virtual void v0();
    virtual ~Unk_Owned2();
};

// btl::BattleViewSystem, named by the address of its destructor
class t_DllBattle_0004BEC0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual ~t_DllBattle_0004BEC0();
    u8 unk_4[0xCAC];
};

namespace app {
namespace capture {
class Viewer : public t_DllBattle_0004BEC0 {
public:
    virtual ~Viewer();
    Unk_Owned2* m_layoutA;              // +0xCB0
    Unk_Owned2* m_layoutB;              // +0xCB4
    t_DllBattle_00002E80* m_listA;      // +0xCB8
    t_DllBattle_00002E80* m_listB;      // +0xCBC
    t_DllBattle_00002E80* m_menuA;      // +0xCC0
    t_DllBattle_00002E80* m_menuB;      // +0xCC4
    u8 unk_CC8[0x220];
    Unk_Owned* m_EE8;                   // +0xEE8
    Unk_Owned* m_EEC;                   // +0xEEC
    Unk_Owned* m_EF0;                   // +0xEF0
    Unk_Owned* m_EF4;                   // +0xEF4
    Unk_Owned* m_EF8;                   // +0xEF8
    Unk_Owned* m_EFC;                   // +0xEFC
    Unk_Owned* m_F00;                   // +0xF00
    Unk_Owned* m_F04;                   // +0xF04
    Unk_Owned* m_F08;                   // +0xF08
    t_DllBattle_000001C0* m_F0C;        // +0xF0C
    t_DllBattle_00002E80 m_F10;         // +0xF10
};

//! DllBattle:0x00003B24 _ZN3app7capture6ViewerD2Ev
Viewer::~Viewer() {
    f_DllBattle_00000370(m_EEC);
    f_DllBattle_00000378(m_EEC);
    f_DllBattle_00000380(m_EEC);
    delete m_EEC;
    delete m_EE8;
    f_DllBattle_0007C6F8((u8*)m_listA);
    f_DllBattle_0007C6F8((u8*)m_listB);
    delete m_menuA;
    delete m_menuB;
    delete m_layoutA;
    delete m_layoutB;
    delete m_listA;
    delete m_listB;
    delete m_F04;
    delete m_F08;
    delete m_F0C;
    delete m_EF8;
    delete m_EF0;
    delete m_EF4;
    delete m_EFC;
    delete m_F00;
}
}
}
