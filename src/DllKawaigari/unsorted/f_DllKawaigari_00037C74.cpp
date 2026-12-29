// file: src/main/unsorted/f_DllKawaigari_00037C74__DllKawaigari_0x00037C74.cpp
#include "types.h"
// Tables of parts made on the owner's heap. All names are guesses.
struct Unk_Heap;
extern "C" void* f_DllKawaigari_00000490(u32, Unk_Heap*);
inline void* operator new[](u32 size, Unk_Heap* heap) { return f_DllKawaigari_00000490(size, heap); }
struct Unk_Motion {
    u8 unk_0[0x3c];
    Unk_Heap* m_heap;
    u8 unk_40[0xc];
    u16 m_jointSize;
    u16 m_partSize;
};
//! DllKawaigari:0x00037C74 f_DllKawaigari_00037C74
struct t_DllKawaigari_00037DE4 {
    t_DllKawaigari_00037DE4();
    ~t_DllKawaigari_00037DE4();
    u32 unk_0[72];
};
static void SetSize(u16& to, u32 size) {
    to = size;
}
extern "C" void* f_DllKawaigari_00037C74(Unk_Motion* me, u32 count) {
    SetSize(me->m_jointSize, sizeof(t_DllKawaigari_00037DE4));
    return new (me->m_heap) t_DllKawaigari_00037DE4[count];
}
