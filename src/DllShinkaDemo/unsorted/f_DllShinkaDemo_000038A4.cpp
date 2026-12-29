// file: src/main/unsorted/f_DllShinkaDemo_000038A4__DllShinkaDemo_0x000038A4.cpp
#include "types.h"
// Names of types and fields are guesses.
typedef unsigned long long u64;
//! DllShinkaDemo:0x000038A4 f_DllShinkaDemo_000038A4
struct Unk_Pair { u32 m_first; u32 m_second; };
class Unk_DemoPokemon {
public:
    virtual void v0();
    virtual ~Unk_DemoPokemon();
};
struct Unk_DemoWindow { u8 pad_0[0x18]; void* m_window; };
struct Unk_DemoScreen { Unk_DemoWindow* m_work; };
struct Unk_DemoSystem { u8 pad_0[0x1C]; void* m_game; };
struct Unk_DemoParam {
    void* m_team;
    u32 unk_4;
    u16 m_species;
    u16 unk_A;
    u32 m_way;
    u8 pad_10[3];
    u8 m_isGuest;
};
struct Unk_DemoOwner {
    Unk_DemoSystem* m_system;
    u32 unk_4;
    Unk_DemoScreen* m_screen;
    u32 unk_C;
    void* m_heap;
    u8 pad_14[0x10];
    const Unk_DemoParam* m_param;
    Unk_DemoPokemon* m_pokemon;
    void* m_zukan;
    void* m_bag;
    void* m_record;
};
struct Unk_DemoFade {
    u8 pad_0[8];
    u32 m_step;
    u32 unk_C;
    Unk_Pair m_place;
    u8 pad_18[0x1C];
    u32 unk_34;
    u16 unk_38;
};
extern "C" {
extern const Unk_Pair data_DllShinkaDemo_00004000[];
void f_DllShinkaDemo_00002228(Unk_DemoFade*, Unk_Pair);
void f_DllShinkaDemo_00000510(void* window, u32 slot, Unk_DemoPokemon* pokemon);
void f_DllShinkaDemo_000007B0(Unk_DemoPokemon* pokemon, u32 species, u32 way);
void f_DllShinkaDemo_000007B8(void* zukan, Unk_DemoPokemon* pokemon);
void f_DllShinkaDemo_000007C0(void* zukan, Unk_DemoPokemon* pokemon, u32 on);
u32 f_DllShinkaDemo_00000620(Unk_DemoPokemon* pokemon);
void f_DllShinkaDemo_000007C8(void* zukan, u32 species);
void f_DllShinkaDemo_000007D0(void* record, u32 kind);
void f_DllShinkaDemo_000007D8(u32 a0, u32 a1, Unk_DemoPokemon* pokemon, void* game, u32 a4, u32 a5);
u32 f_DllShinkaDemo_000007E0(void* bag, u32 item, u32 count, void* heap);
u8 f_DllShinkaDemo_000007E8(void* team);
Unk_DemoPokemon* f_DllShinkaDemo_000007F0(void* heap, Unk_DemoPokemon* pokemon);
void f_DllShinkaDemo_000007F8(void* team, Unk_DemoPokemon* pokemon);
void f_DllShinkaDemo_00000800(void* bag, u32 item, u32 count, void* heap);
void f_DllShinkaDemo_00000808(void* window, u32 slot, u32 species);
}
static void Register(Unk_DemoOwner* owner) {
    f_DllShinkaDemo_000007B8(owner->m_zukan, owner->m_pokemon);
    f_DllShinkaDemo_000007C0(owner->m_zukan, owner->m_pokemon, 1);
    f_DllShinkaDemo_000007C8(owner->m_zukan, f_DllShinkaDemo_00000620(owner->m_pokemon));
}
static void Register(Unk_DemoOwner* owner, Unk_DemoPokemon* pokemon) {
    f_DllShinkaDemo_000007B8(owner->m_zukan, pokemon);
    f_DllShinkaDemo_000007C0(owner->m_zukan, pokemon, 1);
    f_DllShinkaDemo_000007C8(owner->m_zukan, f_DllShinkaDemo_00000620(pokemon));
}
static void SetSpecies(Unk_DemoOwner* owner, const u32& slot) {
    f_DllShinkaDemo_00000808(owner->m_screen->m_work->m_window, slot, owner->m_param->m_species);
}
extern "C" void f_DllShinkaDemo_000038A4(Unk_DemoFade* me, Unk_DemoOwner* owner) {
    switch (me->m_step) {
    case 0:
        f_DllShinkaDemo_00000510(owner->m_screen->m_work->m_window, 0, owner->m_pokemon);
        f_DllShinkaDemo_000007B0(owner->m_pokemon, owner->m_param->m_species, owner->m_param->m_way);
        if (owner->m_param->m_isGuest == 0) {
            Register(owner);
            f_DllShinkaDemo_000007D0(owner->m_record, 0xA);
            f_DllShinkaDemo_000007D0(owner->m_record, 0x75);
        }
        {
            Unk_DemoSystem* system = owner->m_system;
            f_DllShinkaDemo_000007D8(0x13, 0, owner->m_pokemon, system->m_game, 0, 0);
        }
        if (owner->m_param->m_species == 0x123 && f_DllShinkaDemo_000007E0(owner->m_bag, 4, 1, owner->m_heap) != 0 &&
            f_DllShinkaDemo_000007E8(owner->m_param->m_team) < 6) {
            Unk_DemoPokemon* shell = f_DllShinkaDemo_000007F0(owner->m_heap, owner->m_pokemon);
            f_DllShinkaDemo_000007F8(owner->m_param->m_team, shell);
            if (owner->m_param->m_isGuest == 0) {
                Register(owner, shell);
            }
            delete shell;
            f_DllShinkaDemo_00000800(owner->m_bag, 4, 1, owner->m_heap);
        }
        me->m_step++;
        break;
    case 1:
        SetSpecies(owner, 1);
        me->m_step++;
        break;
    case 2:
        f_DllShinkaDemo_00002228(me, data_DllShinkaDemo_00004000[6]);
        me->m_step++;
        break;
    case 3:
        me->unk_34 = 0;
        me->unk_38 = 0;
        me->m_place = data_DllShinkaDemo_00004000[8];
        me->m_step = 0;
        break;
    }
}
