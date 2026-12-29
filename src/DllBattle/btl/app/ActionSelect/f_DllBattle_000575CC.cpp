// file: src/DllBattle/btl/app/ActionSelect/f_DllBattle_000575CC.cpp
//! DllBattle:0x000575CC _ZN3btl3app12ActionSelectD1Ev set=fpreg
#include "types.h"
extern "C" void f_DllBattle_000016C0(void* system, void* item);
extern "C" void f_DllBattle_000016C8(void* system, void* item);
extern "C" void f_DllBattle_00000190();
extern "C" void f_DllBattle_00000218();
struct Unk_Deletable {
    virtual ~Unk_Deletable();
};
struct t_DllBattle_000013C0 {
    ~t_DllBattle_000013C0();
    u32 unk_0;
};
struct t_DllBattle_00057B54 {
    virtual ~t_DllBattle_00057B54();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8();
    u8 unk_4[0x18];
    void* system;
    u8 unk_20[0xB0];
    Unk_Deletable* view;
    u8 unk_D4[0x2C];
};
struct Unk_ActionSelectIf {
    virtual ~Unk_ActionSelectIf() {}
};
namespace btl {
namespace app {
class ActionSelect : public t_DllBattle_00057B54, public Unk_ActionSelectIf {
public:
    virtual ~ActionSelect();
    void Release();
    u32 unk_104;
    u8* buffer;
    u32 unk_10C;
    void* itemA;
    void* itemB;
    Unk_Deletable* cursor;
    t_DllBattle_000013C0* icons;
};
}
}
extern "C" void f_DllBattle_00057BE4(btl::app::ActionSelect* self);
btl::app::ActionSelect::~ActionSelect() {
    ActionSelect* menu = this;
    if (menu->cursor) {
        delete cursor;
        cursor = 0;
    }
    if (icons) {
        delete icons;
        icons = 0;
    }
    if (view) {
        delete view;
    }
    if (itemA) {
        void* sys = system;
        f_DllBattle_000016C0(sys, itemA);
        f_DllBattle_000016C8(sys, itemB);
        f_DllBattle_00057BE4(this);
        itemA = 0;
    }
    f_DllBattle_00000190();
    f_DllBattle_00000218();
    if (buffer) {
        delete buffer;
    }
}
