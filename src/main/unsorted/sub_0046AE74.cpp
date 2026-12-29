// file: src/main/unsorted/_ZN9poke_tool11PokemonSortC1EjjPv__0x0046AE74.cpp
#include "types.h"

// The sorter of a list of pokemon and the extended data it reads (field names are guesses).

struct t_0011EC58 {
    t_0011EC58();

    void* data;
};

struct t_0011CA2C {
    t_0011CA2C(void* heap, u32 file, u32 a);

    u8 unk_0[0x78];
};

extern "C" {
void* sub_001235A8(u32 size, void* heap);
u32 sub_0011CA10(t_0011CA2C* file, u32 id);
void* sub_0011ED58(void* heap, u32 size, u32 align);
void sub_00128E4C(t_0011CA2C* file, u32 id, void* to);
void sub_003A7FE0(t_0011EC58* pack, void* file);
void* sub_0012FC88(t_0011EC58* pack, u32 at);
u32 sub_0012FC50(t_0011EC58* pack, u32 at);
}

inline void* operator new(u32 size, void* heap) throw() {
    return sub_001235A8(size, heap);
}

// the sorter of the names, xy_system::MonsNameStringSort
struct t_00485498 {
    t_00485498();

    u8 unk_0[0x18];
};

extern "C" void sub_0048547C(t_00485498* sort, void* heap);

namespace poke_tool {

class ExtendData {
public:
    ExtendData(void* heap) : unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {
        m_file = new (heap) t_0011CA2C(heap, 0x84, 1);
    }

    virtual ~ExtendData();

    void Load(void* heap) {
        u32 size = sub_0011CA10(m_file, 1);
        m_data = sub_0011ED58(heap, size, 4);
        sub_00128E4C(m_file, 1, m_data);
        sub_003A7FE0(&m_pack, m_data);
        unk_18 = sub_0012FC88(&m_pack, 2);
        unk_1C = sub_0012FC50(&m_pack, 2);
        unk_20 = sub_0012FC88(&m_pack, 1);
        unk_24 = sub_0012FC50(&m_pack, 1);
        unk_10 = sub_0012FC88(&m_pack, 0);
        unk_14 = sub_0012FC50(&m_pack, 0);
    }

    t_0011CA2C* m_file;
    t_0011EC58 m_pack;
    void* m_data;
    void* unk_10;
    u32 unk_14;
    void* unk_18;
    u32 unk_1C;
    void* unk_20;
    u32 unk_24;
};

class PokemonSort {
public:
    PokemonSort(u32 a1, u32 a2, void* heap);
    virtual ~PokemonSort();

    void* m_heap;
    u32 unk_8;
    ExtendData* m_extend;
    t_00485498* m_names;
    u32 unk_14;
    u32 m_keys[0x400];
    u32 m_count;
    u32 m_flags[0x20];
    t_0011CA2C* m_file;
    t_0011EC58 m_pack;
    void* m_data;
    u8 pad_10A8[8];
    u8 unk_10B0;
    u8 unk_10B1;
    u8 pad_10B2[0xE];
    void* unk_10C0;
    u8 unk_10C4;
};

//! 0x0046AE74 _ZN9poke_tool11PokemonSortC1EjjPv set=fpreg
PokemonSort::PokemonSort(u32 a1, u32 a2, void* heap) : m_heap(heap), unk_8(a2), unk_14(0), m_keys(), m_count(0), m_flags() {
    unk_10B0 = 0x12;
    unk_10B1 = 0x12;
    unk_10C4 = 2;
    m_extend = new (heap) ExtendData(heap);
    m_extend->Load(heap);
    m_names = new (heap) t_00485498();
    sub_0048547C(m_names, heap);
    m_file = new (heap) t_0011CA2C(m_heap, 0x84, 1);
    u32 size = sub_0011CA10(m_file, 0);
    m_data = sub_0011ED58(heap, size, 4);
    sub_00128E4C(m_file, 0, m_data);
    sub_003A7FE0(&m_pack, m_data);
    unk_10C0 = sub_0012FC88(&m_pack, 6);
}

}
