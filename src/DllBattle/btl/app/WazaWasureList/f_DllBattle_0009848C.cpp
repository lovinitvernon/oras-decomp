// file: src/DllBattle/btl/app/WazaWasureList/f_DllBattle_0009848C.cpp
// btl::app::WazaWasureList, its sixth virtual: show the moves to forget (the layout and names are guesses).
#include "DllBattle/BattleTypes.h"
#include "DllBattle/Menus.h"
struct Unk_WwPair {
    u32 a;
    u32 b;
};
struct Unk_WwList : Unk_Menu {
    Unk_WwPair asked_D4;
    u8 unk_DC[0x4];
    void* layout_E0;
    u8 unk_E4[0x4];
    void* buttons_E8;
    u8 unk_EC[0x8];
    BattlePokemon* pokemon_F4;
    u16 last_F8;
};
struct Unk_WwSlot {
    u8 slot;
    u8 unk_1[0x1f];
};
extern "C" {
extern const Unk_WwSlot data_DllBattle_000DAF5C[];
u32 f_DllBattle_000003D8(void* data, u32 slot);
void f_DllBattle_00056B08(Unk_WwList* me, u32 i);
void f_DllBattle_00056C8C(Unk_WwList* me);
void f_DllBattle_00056E98(Unk_WwList* me);
}
static void SwitchOff(Unk_WwList* me, u32 i) {
    f_DllBattle_000015F0(me->buttons_E8, i, 1);
}
//! DllBattle:0x0009848C f_DllBattle_0009848C
extern "C" void f_DllBattle_0009848C(Unk_WwList* me, const Unk_WwPair* asked) {
    me->asked_D4 = *asked;
    f_DllBattle_00056E98(me);
    f_DllBattle_00056C8C(me);
    f_DllBattle_00056E98(me);
    for (u8 i = 0; i < 5; i++) {
        void* data = me->pokemon_F4->GetSavedPokemon();
        u32 move;
        if (i == 4) {
            move = me->last_F8;
        } else {
            move = f_DllBattle_000003D8(data, data_DllBattle_000DAF5C[i].slot);
        }
        if (move == 0) {
            f_DllBattle_000003A8(0, 0, 0);
        } else {
            SwitchOff(me, i);
            f_DllBattle_00056B08(me, i);
        }
    }
}
