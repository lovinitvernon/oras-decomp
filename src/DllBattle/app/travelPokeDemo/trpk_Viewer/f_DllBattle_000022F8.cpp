// file: src/DllBattle/app/travelPokeDemo/trpk_Viewer/f_DllBattle_000022F8.cpp
#include "types.h"

// The classes have the game's names where the game gives them; fields and other types are guesses.

void f_DllBattle_0007C6F8(u8* a0);
extern "C" void f_DllBattle_000A744C();

// a part whose destructor only returns (the folded empty function at 0x2E80)
struct t_DllBattle_00002E80 {
    ~t_DllBattle_00002E80();
    u32 word;
};
// a part whose destructor is in code.bin, through the veneers 0x1C0 and 0x1C8
struct t_DllBattle_000001C0 {
    ~t_DllBattle_000001C0();
    u32 word;
};
struct t_DllBattle_000001C8 {
    ~t_DllBattle_000001C8();
    u32 word;
};
struct Unk_Owned {
    virtual ~Unk_Owned();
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
namespace travelPokeDemo {
class trpk_Viewer : public t_DllBattle_0004BEC0 {
public:
    virtual ~trpk_Viewer();
    u32 unk_CB0[2];
    t_DllBattle_00002E80* m_listA;      // +0xCB8
    t_DllBattle_00002E80* m_listB;      // +0xCBC
    u32 unk_CC0;
    t_DllBattle_00002E80* m_single;     // +0xCC4
    t_DllBattle_00002E80* m_parts[6];   // +0xCC8
    u32 unk_CE0[3];
    Unk_Owned* m_ownedA[4];             // +0xCEC
    Unk_Owned* m_ownedB[2];             // +0xCFC
    t_DllBattle_000001C0* m_other;      // +0xD04
    t_DllBattle_00002E80 m_partC;       // +0xD08
    u32 unk_D0C[3];
    t_DllBattle_000001C8 m_partD;       // +0xD18
};

//! DllBattle:0x000022F8 _ZN3app14travelPokeDemo11trpk_ViewerD2Ev set=fpreg
trpk_Viewer::~trpk_Viewer() {
    f_DllBattle_0007C6F8((u8*)m_listA);
    f_DllBattle_0007C6F8((u8*)m_listB);
    delete m_single;
    for (int i = 0; i < 6; i++) {
        delete m_parts[i];
    }
    delete m_listA;
    delete m_listB;
    delete m_ownedB[0];
    delete m_ownedB[1];
    delete m_other;
    delete m_ownedA[0];
    delete m_ownedA[1];
    delete m_ownedA[2];
    delete m_ownedA[3];
    f_DllBattle_000A744C();
}
}
}
