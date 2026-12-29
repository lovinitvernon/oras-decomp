// file: src/DllBattle/btl/BtlvModelPoke/f_DllBattle_0002C810.cpp
#include "types.h"

// Every name in this file is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"


//! DllBattle:0x0002C810 f_DllBattle_0002C810 set=fpreg
struct Unk_ModelSetup {
    u32 unk_0;
    bool unk_4;
    s32 unk_8;
    bool unk_C;
    bool unk_D;
    bool unk_E;
    bool unk_F;
    bool unk_10;
    bool unk_11;
    void* unk_14;
    void* unk_18;
    void* unk_1C;
    s32 unk_20;
    bool unk_24;
    u32 unk_28;
    bool unk_2C;
    void* unk_30;
    u32 unk_34;
    bool unk_38;

    Unk_ModelSetup()
        : unk_0(0), unk_4(true), unk_8(-1), unk_C(false), unk_D(false), unk_E(false), unk_F(true), unk_10(false),
          unk_11(true), unk_14(0), unk_18(0), unk_1C(0), unk_20(-1), unk_24(false), unk_28(0), unk_2C(false), unk_30(0),
          unk_34(1), unk_38(false) {}
};

class Unk_Heaps {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void* vf34();
};

struct Unk_Kind7 {
    u8 pad_0[7];
    u8 unk_7;
};

#define ROW(n) virtual void vf##n##0(); virtual void vf##n##4(); virtual void vf##n##8(); virtual void vf##n##C();
class Unk_BattleScene {
public:
    ROW(00) ROW(01) ROW(02) ROW(03) ROW(04) ROW(05)
    virtual void vf060(); virtual u32 vf064(); virtual void vf068(); virtual void vf06C();
    ROW(07) ROW(08) ROW(09) ROW(0A)
    virtual void vf0B0(); virtual void vf0B4(); virtual void vf0B8(); virtual u32 vf0BC();
    ROW(0C) ROW(0D) ROW(0E)
    virtual void vf0F0(); virtual u32 vf0F4(); virtual void vf0F8(); virtual void vf0FC();
    ROW(10) ROW(11)
    virtual void vf120(); virtual Unk_Kind7* vf124(); virtual void vf128(); virtual void vf12C();
    ROW(13) ROW(14) ROW(15)
    virtual void vf160(); virtual void vf164(); virtual u32 vf168();

    u8 pad_4[0x24];
    Unk_Heaps* unk_28;
    u8 pad_2C[0x60];
    void* unk_8C;
};
#undef ROW

struct Unk_TwoWords {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_PokeModel {
    u8 pad_0[0xB8];
    Unk_BattleScene* unk_B8;
    u8 pad_BC[0xA8];
    void* unk_164;
    Unk_TwoWords unk_168;
    u16 unk_170;
    u16 unk_172;
    u8 pad_174[0x21];
    u8 unk_195;
    u8 pad_196[0xA];
    void* unk_1A0;
    u32 unk_1A4;
};

extern "C" {
void* f_DllBattle_00063F7C(void* a0);
void* f_DllBattle_00000AA8(void* a0, void* a1, Unk_TwoWords a2, Unk_ModelSetup* a3);
u32 f_DllBattle_00000740(void* a0);
u32 f_DllBattle_000009B8(void* a0);
}

extern "C" void f_DllBattle_0002C810(Unk_PokeModel* me, void* member) {
    void* pokemon = f_DllBattle_00063F7C(member);
    Unk_ModelSetup setup;
    if (me->unk_B8->vf168() == 6) {
        setup.unk_11 = true;
    } else {
        setup.unk_11 = false;
    }
    setup.unk_10 = true;
    setup.unk_18 = me->unk_B8->unk_28->vf34();
    setup.unk_1C = me->unk_B8->unk_28->vf34();
    setup.unk_30 = me->unk_1A0;
    if (me->unk_B8->vf0BC() || me->unk_B8->vf0F4()
        || (me->unk_B8->vf124() != 0 && me->unk_B8->vf124()->unk_7 == 0x28)) {
        setup.unk_C = false;
    } else {
        setup.unk_C = true;
    }
    if (me->unk_B8->vf064() == 0 && me->unk_B8->vf168() == 0) {
        setup.unk_34 = 2;
    }
    setup.unk_28 = me->unk_1A4;
    setup.unk_2C = true;
    setup.unk_4 = true;
    setup.unk_8 = me->unk_1A4 * 4 + 0x1D;
    Unk_BattleScene* scene = me->unk_B8;
    me->unk_164 = f_DllBattle_00000AA8(scene->unk_8C, pokemon, me->unk_168, &setup);
    me->unk_170 = f_DllBattle_00000740(pokemon);
    me->unk_172 = f_DllBattle_000009B8(pokemon);
    me->unk_195 = 0;
}
