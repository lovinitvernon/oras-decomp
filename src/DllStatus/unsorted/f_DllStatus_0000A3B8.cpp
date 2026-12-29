// file: src/main/unsorted/f_DllStatus_0000A3B8__DllStatus_0x0000A3B8.cpp
#include "types.h"

// All names are guesses.
extern "C" {
void* f_DllStatus_000002F8(u32 size, void* heap);
void f_DllStatus_00000328(void* memory);
}
inline void* operator new(unsigned int size, void* heap) throw() { return f_DllStatus_000002F8(size, heap); }

struct Unk_Text {
    virtual ~Unk_Text();
};
struct t_DllStatus_00000800 : Unk_Text {
    t_DllStatus_00000800(u32 length, void* heap);
    u32 unk_4[3];
};
struct t_DllStatus_00000A78 {
    t_DllStatus_00000A78(u32 count, u32 length, void* heap);
    u8 unk_0[0x28];
};
struct Unk_MessageTable {
    u8 unk_0[0x1C];
    void* unk_1C;
};
struct Unk_StatusWork {
    u8 unk_0[8];
    u8 unk_8[0x18];
    void* heap;
};

extern "C" {
extern Unk_MessageTable data_DllStatus_00015530;
void f_DllStatus_00000200(void*, u32);
bool f_DllStatus_00000330(const void*, u32);
u8 f_DllStatus_00000868(const void*);
void f_DllStatus_00000510(void*, u32, Unk_Text*);
void f_DllStatus_00000A80(Unk_Text*, u32);
void f_DllStatus_00000A88(Unk_Text*, Unk_Text*);
void* f_DllStatus_00000348(void*);
void f_DllStatus_00000A90(void*, u32, u32, Unk_Text*);
void* f_DllStatus_00000A98(t_DllStatus_00000A78*);
}

struct Unk_Describer {
    Unk_Describer(const void* pokemon, void* place, void* heap)
        : m_pokemon(pokemon), m_place(place), m_heap(heap) {
        m_messages = data_DllStatus_00015530.unk_1C;
        m_words = new (heap) t_DllStatus_00000A78(10, 0x40, heap);
    }
    ~Unk_Describer() {
        if (m_words != 0) {
            f_DllStatus_00000328(f_DllStatus_00000A98(m_words));
            m_words = 0;
        }
    }
    static void operator delete(void* memory) { f_DllStatus_00000328(memory); }
    const void* m_pokemon;
    void* m_place;
    void* m_heap;
    t_DllStatus_00000A78* m_words;
    void* m_messages;
};

extern "C" {
Unk_Text* f_DllStatus_00007DF8(Unk_Describer*);
Unk_Text* f_DllStatus_00007C7C(Unk_Describer*);
}

//! DllStatus:0x0000A3B8 f_DllStatus_0000A3B8 set=fpreg
extern "C" void f_DllStatus_0000A3B8(Unk_StatusWork* work, const void* pokemon, void* place) {
    Unk_Describer* describer = new (work->heap) Unk_Describer(pokemon, place, work->heap);
    f_DllStatus_00000200(work->unk_8, 0);
    bool known = !f_DllStatus_00000330(describer->m_pokemon, 2);
    if (known) {
        Unk_Text* all = new (describer->m_heap) t_DllStatus_00000800(0x200, describer->m_heap);
        if (!f_DllStatus_00000330(describer->m_pokemon, 2)) {
            f_DllStatus_00000510(describer->m_messages, f_DllStatus_00000868(describer->m_pokemon), all);
        }
        Unk_Text* first = f_DllStatus_00007DF8(describer);
        Unk_Text* second = f_DllStatus_00007C7C(describer);
        f_DllStatus_00000A80(all, 10);
        f_DllStatus_00000A88(all, first);
        f_DllStatus_00000A80(all, 10);
        f_DllStatus_00000A88(all, second);
        f_DllStatus_00000A90(f_DllStatus_00000348(work->unk_8), 0, 0, all);
        delete all;
        delete first;
        delete second;
    } else {
        Unk_Text* first = f_DllStatus_00007DF8(describer);
        Unk_Text* second = f_DllStatus_00007C7C(describer);
        f_DllStatus_00000A80(first, 10);
        f_DllStatus_00000A88(first, second);
        f_DllStatus_00000A90(f_DllStatus_00000348(work->unk_8), 0, 0, first);
        delete first;
        delete second;
    }
    delete describer;
}
