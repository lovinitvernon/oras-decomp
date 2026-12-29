#ifndef DLLBATTLE_BATTLECOMMANDER_H
#define DLLBATTLE_BATTLECOMMANDER_H

#include "DllBattle/BattleFlow.h"

// One side's client of a battle. The server sends it commands; every command is a method that is called again and
// again with its own step number until it returns true. All names here are guesses.

struct Unk_View;
struct Unk_Commander;
typedef bool (Unk_Commander::*Unk_Command)(u32* step, const u32* args);

struct Unk_PlaySetup {
    u8 kind;
    u8 mode;
    u8 unk_2[0x3E];
    u32 unk_40;
    u8 unk_44[4];
    u8 unk_48;
    u8 unk_49[0x5F];
    u32 flags;
};

struct Unk_PlayRule {
    u8 unk_0[0x10];
    Unk_PlaySetup* setup;
    u8 unk_14[0x7C4];
    u8 unk_7D8;
    u8 unk_7D9;
    u8 unk_7DA[6];
    u32 unk_7E0;
    u8 unk_7E4[8];
    u8 sides[10];
    u8 unk_7F6[0x1F];
    u8 unk_815;
    u8 unk_816[6];
    u8 unk_81C_0 : 2;
    u8 shows : 1;  // the moves are shown
    u8 unk_81C_3 : 5;
};

// up to sixteen numbers of pokemon
struct Unk_IdList {
    u32 ids[0x10];
    u8 count;
    u8 unk_41[3];

    u32 Get(u8 i) const {
        if (i < 0x10) {
            return ids[i];
        }
        f_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
};

struct Unk_Commander {
    bool f_DllBattle_00007608(u32* step, const u32* args);

    // while it runs this one, nothing is shown
    bool Skips() const {
        return now == &Unk_Commander::f_DllBattle_00007608;
    }

    Unk_PlayRule* rule;
    u32 unk_4;
    Unk_Field* field;
    u8 unk_C[0x24];
    Unk_Command now;
    u8 unk_38[8];
    Unk_Rules* rules;
    u8 unk_44[0x24];
    u8 random[0x28];
    u8 side;
    u8 unk_91[0x37];
    Unk_View* view;
    u8 unk_CC[0x54];
    u32 swapped[3];
    u8 unk_12C[0x34];
    u32 told;
    u8 unk_164[0x1C];
    Unk_IdList own;
    Unk_IdList* other;
    u8 unk_1C8[0x30];
    u8 text[0x80];
    u8 places[0x10];
};

struct Unk_CausePair {
    BattlePokemon* pokemon;
    u16 move;
};

extern "C" {
void f_DllBattle_00000488(void* a, u32 b, u32 c);
u32 f_DllBattle_00009468(Unk_Commander* me, u32 a, u32 b, u8* c);
void f_DllBattle_0002A904(BattlePokemon* pokemon);
void f_DllBattle_0003A02C(Unk_View* view, u32 a);
bool f_DllBattle_0003A284(Unk_View* view);
bool f_DllBattle_0003A460(Unk_View* view);
bool f_DllBattle_0003A480(Unk_View* view, u32 a);
bool f_DllBattle_0003A630(Unk_View* view);
void f_DllBattle_0003BBB0(Unk_View* view, u32 a);
void f_DllBattle_0003BC90(Unk_View* view, u32 a, u32 b);
bool f_DllBattle_0003BCFC(Unk_View* view, u32 a);
void f_DllBattle_0003BD34(Unk_View* view, u32 a);
void f_DllBattle_0003BDEC(Unk_View* view, u32 a);
void f_DllBattle_0003BFE0(Unk_View* view, u32 a, u32 b);
void f_DllBattle_0003D924(Unk_View* view, u32 a);
bool f_DllBattle_0003DD10(Unk_View* view);
bool f_DllBattle_0003EF70(Unk_View* view, u32 a);
void f_DllBattle_0003F064(Unk_View* view, u32 a);
bool f_DllBattle_0003F34C(Unk_View* view);
void f_DllBattle_0003F36C(Unk_View* view, u32 a);
bool f_DllBattle_0003F584(Unk_View* view);
void f_DllBattle_000414E8(Unk_View* view, u32 a);
bool f_DllBattle_0004173C(Unk_View* view);
void f_DllBattle_00041914(Unk_View* view);
bool f_DllBattle_000422A0(Unk_View* view);
void f_DllBattle_0004238C(Unk_View* view, u32 a, u32 b);
void f_DllBattle_00042680(Unk_View* view, u32 a);
bool f_DllBattle_00042778(Unk_View* view);
bool f_DllBattle_00043C7C(Unk_View* view);
void f_DllBattle_000449F8(Unk_View* view, u32 a, const u8* b);
void f_DllBattle_000456E8(Unk_View* view, u32 a, u32 b);
void f_DllBattle_00045CEC(Unk_View* view, u32 a);
void f_DllBattle_00046D4C(Unk_View* view, u32 a, u32 b);
void f_DllBattle_00051104(void* a);
void f_DllBattle_00075FD0(BattlePokemon* pokemon, const BattleHit* hit);
void f_DllBattle_00076134(Unk_Rules* rules, u32 a);
void f_DllBattle_00076970(void* a, Unk_Party* party, u32 b);
void f_DllBattle_00076B00(BattlePokemon* pokemon, u32 a, u32 b);
u32 f_DllBattle_00077840(Unk_PlayRule* rule);
bool f_DllBattle_00077990(Unk_Commander* me);
bool f_DllBattle_00077A8C(Unk_Commander* me);
void f_DllBattle_00077B18(Unk_Commander* me);
u32 f_DllBattle_00077BDC(Unk_PlayRule* rule);
bool f_DllBattle_00077C50(Unk_View* view, u32 a);
void f_DllBattle_00077CD0(Unk_View* view, u32 a);
u32 f_DllBattle_00077D8C(BattlePokemon* pokemon);
bool f_DllBattle_00077E40(Unk_View* view);
void f_DllBattle_00077E70(Unk_View* view, u32 a, u32 b, u32 c, u32 d, u32 e);
bool f_DllBattle_00078254(Unk_View* view, u32 a);
void f_DllBattle_000783BC(Unk_View* view, u32 a, u32 b);
bool f_DllBattle_00078580(Unk_View* view);
void f_DllBattle_000786B8(Unk_View* view, u32 a);
void f_DllBattle_000786E4(BattlePokemon* pokemon);
void f_DllBattle_000788E8(Unk_View* view, u32 a, const u32* b);
u32 f_DllBattle_00078E88(void* a, u32 b);
void f_DllBattle_0007A4E8(void* a, u32 b);
void f_DllBattle_0007A520(void* a, u32 b, u32 c);
void f_DllBattle_0007A56C(Unk_View* view, void* a);
bool f_DllBattle_0007AF14(Unk_View* view, u32 a);
bool f_DllBattle_0007AFCC(Unk_View* view);
void f_DllBattle_0007AFE8(Unk_View* view, u32 a, u32 b, u32 c);
bool f_DllBattle_0007B274(Unk_View* view);
bool f_DllBattle_0007B2EC(Unk_View* view);
void f_DllBattle_0007B45C(Unk_View* view);
bool f_DllBattle_0007C68C(Unk_View* view);
void f_DllBattle_0007C6A0(Unk_View* view, u32 a);
void f_DllBattle_000D1150(void* a, BattlePokemon* pokemon, const Unk_CausePair* b);

extern u8 data_DllBattle_00007AA2[0x18];
extern u8 data_DllBattle_00007ABA[5][10];
extern const u8 data_DllBattle_000DB274[6];
}

#endif
