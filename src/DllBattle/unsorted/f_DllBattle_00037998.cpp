// file: src/main/unsorted/f_DllBattle_00037998.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"

// The class name is the game's. Members, parameters and the other names are guesses.

typedef void Unk_Pokemon;  // the saved form of a Pokemon

extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
u32 f_DllBattle_00000198(Unk_Pokemon* pokemon);
Unk_Pokemon* f_DllBattle_00000258(void* party, u32 index);
void f_DllBattle_000002C0(void* heapA, void* heapB, u32 a);
u32 f_DllBattle_000002F0(u32 kind);
void f_DllBattle_00000408(void* save, void* data);
void f_DllBattle_00000668(void* save);
u32 f_DllBattle_00000690(void* party);
void f_DllBattle_000A73D8(void* save, u8 kind, void* heap);
void f_DllBattle_00002E80(void* part);
}

struct Unk_Heaped {
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
};

// a Pokemon as the battle knows it
struct t_DllBattle_0007C76C : BattlePokemon, Unk_Heaped {
    t_DllBattle_0007C76C(Unk_Pokemon* saved, u8 position, u32 level);
};

// a team of them
struct t_DllBattle_000CF60C : Unk_Heaped {
    t_DllBattle_000CF60C();
    t_DllBattle_0007C76C* m_pokemon[6];
    u8 m_count;
    u8 unk_19[3];
};

struct t_DllBattle_000002F8 : Unk_Heaped {
    t_DllBattle_000002F8(u32 file, u32 id, void* heap, u32 a, u32 b);
    u8 unk_0[0x28];
};

struct t_DllBattle_00000300 : Unk_Heaped {
    t_DllBattle_00000300(u32 size, void* heap);
    u8 unk_0[0x10];
};

struct t_DllBattle_00000308 : Unk_Heaped {
    t_DllBattle_00000308(void* heap);
    u8 unk_0[0x28];
};

extern "C" {
void f_DllBattle_0007C730(t_DllBattle_000CF60C* team, t_DllBattle_0007C76C* pokemon);
t_DllBattle_0007C76C* f_DllBattle_0007C71C(t_DllBattle_000CF60C* team, u8 index);
void f_DllBattle_000CF54C(t_DllBattle_000CF60C* team);
}

struct Unk_Setup {
    u8 unk_0[0x4C];
    void* m_party;
    void* m_enemyParty;
};

namespace app {
namespace travelPokeDemo {
class trpk_Viewer {
public:
    void f_DllBattle_00037998(void* heap, u32 a, Unk_Setup* setup);
    void f_DllBattle_00037CE8(void* heap, u32 a);  // the base's

    u8 unk_0[0xCB0];
    Unk_Pokemon* m_shown[2];             // +0xCB0
    t_DllBattle_000CF60C* m_teams[2];    // +0xCB8
    t_DllBattle_0007C76C* m_first;       // +0xCC0
    t_DllBattle_0007C76C* m_enemy;       // +0xCC4
    t_DllBattle_0007C76C* m_members[6];  // +0xCC8
    u8 m_done;                           // +0xCE0
    u8 unk_CE1[0xB];
    t_DllBattle_000002F8* m_messages[4];  // +0xCEC
    t_DllBattle_00000300* m_texts[2];     // +0xCFC
    t_DllBattle_00000308* m_words;        // +0xD04
    u8 m_part[0x10];                      // +0xD08
    u8 m_save[0x10];                      // +0xD18
    u8 m_saveData[0x10];                  // +0xD28
    Unk_Setup* m_setup;                   // +0xD38
};

// Sets up the scene: the heap, the teams of both sides, the message files and the text buffers.
// set=fpreg: the same source differs in 31 words with the default flags and matches whole with this set
//! DllBattle:0x00037998 f_DllBattle_00037998 set=fpreg
void trpk_Viewer::f_DllBattle_00037998(void* heap, u32 a, Unk_Setup* setup) {
    f_DllBattle_00000668(m_save);
    f_DllBattle_00000408(m_save, m_saveData);
    f_DllBattle_000A73D8(m_save, 0, heap);
    m_setup = setup;
    f_DllBattle_000002C0(heap, heap, a);
    for (int i = 0; i < 2; i++) {
        m_teams[i] = new (heap) t_DllBattle_000CF60C();
    }

    u32 count = f_DllBattle_00000690(m_setup->m_party);
    for (int i = 0; i < 6; i++) {
        m_members[i] = 0;
    }
    for (u32 i = 0; i < count; i++) {
        Unk_Pokemon* pokemon = f_DllBattle_00000258(m_setup->m_party, i);
        u32 level = f_DllBattle_00000198(pokemon);
        m_members[i] = new (heap) t_DllBattle_0007C76C(pokemon, 0, level);
        f_DllBattle_0007C730(m_teams[0], m_members[i]);
    }
    f_DllBattle_000CF54C(m_teams[0]);
    m_first = f_DllBattle_0007C71C(m_teams[0], 0);
    m_shown[0] = m_first->GetSavedPokemon();

    Unk_Pokemon* enemy = f_DllBattle_00000258(m_setup->m_enemyParty, 0);
    m_enemy = new (heap) t_DllBattle_0007C76C(enemy, 0, 0);
    f_DllBattle_0007C730(m_teams[1], m_enemy);
    m_shown[1] = m_enemy->GetSavedPokemon();
    m_done = 0;

    m_messages[0] = new (heap) t_DllBattle_000002F8(f_DllBattle_000002F0(8), 0x93, heap, 0, 5);
    m_messages[1] = new (heap) t_DllBattle_000002F8(f_DllBattle_000002F0(8), 0x95, heap, 0, 5);
    m_messages[2] = new (heap) t_DllBattle_000002F8(f_DllBattle_000002F0(8), 0x94, heap, 0, 5);
    m_messages[3] = new (heap) t_DllBattle_000002F8(f_DllBattle_000002F0(8), 0x92, heap, 0, 5);
    m_texts[0] = new (heap) t_DllBattle_00000300(0x80, heap);
    m_texts[1] = new (heap) t_DllBattle_00000300(0x80, heap);
    m_words = new (heap) t_DllBattle_00000308(heap);
    f_DllBattle_00002E80(m_part);
    f_DllBattle_00037CE8(heap, a);
}

}
}
