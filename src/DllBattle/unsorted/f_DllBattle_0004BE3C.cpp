// file: src/main/unsorted/_ZN3btl16BattleViewSystemD0Ev__DllBattle_0x0004BE3C.cpp
//! DllBattle:0x0004BE3C _ZN3btl16BattleViewSystemD0Ev set=fpreg
#include "types.h"
extern "C" void* f_DllBattle_000014A8();
extern "C" void f_DllBattle_000014B8(void* manager, void* listener);
struct t_DllBattle_000014C0 {
    ~t_DllBattle_000014C0();
    void* unk_0;
};
struct t_003A7FF0 {
    ~t_003A7FF0();
    void* unk_0;
};
extern "C" void f_DllBattle_000013C8(void* holder);
struct Unk_ViewHolder {
    ~Unk_ViewHolder() { f_DllBattle_000013C8(this); }
    u8 unk_0[0x18];
};
struct t_DllBattle_000014D0 {
    ~t_DllBattle_000014D0();
    u8 unk_0[0x23C];
};
struct t_DllBattle_000014C8 {
    ~t_DllBattle_000014C8();
    u8 unk_0[0x2B4];
};
struct t_DllBattle_0005A7A0 {
    ~t_DllBattle_0005A7A0();
    u8 unk_0[0x40];
};
namespace xy_system {
namespace event {
class SystemEventListener {
public:
    virtual ~SystemEventListener() {}
};
}
}
namespace btl {
class BattleViewSystem : public xy_system::event::SystemEventListener {
public:
    virtual ~BattleViewSystem();
    u8 unk_4[0x130];
    t_DllBattle_000014C0 unk_134;
    u8 unk_138[0x88];
    t_003A7FF0 unk_1C0[2];
    u8 unk_1C8[0xA4];
    Unk_ViewHolder unk_26C;
    t_DllBattle_000014D0 unk_284;
    t_DllBattle_000014C8 unk_4C0;
    t_DllBattle_0005A7A0 unk_774;
    t_DllBattle_0005A7A0 unk_7B4;
    u8 unk_7F4[0x54];
    t_DllBattle_000014C0 unk_848;
};
}
btl::BattleViewSystem::~BattleViewSystem() {
    f_DllBattle_000014B8(f_DllBattle_000014A8(), this);
}
