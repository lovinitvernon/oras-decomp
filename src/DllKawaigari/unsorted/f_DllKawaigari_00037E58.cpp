// file: src/main/unsorted/f_DllKawaigari_00037E58__DllKawaigari_0x00037E58.cpp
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
//! DllKawaigari:0x00037E58 f_DllKawaigari_00037E58
struct t_DllKawaigari_00037EC4 {
    t_DllKawaigari_00037EC4();
    ~t_DllKawaigari_00037EC4();
    u32 unk_0[24];
};
static void SetSize(u16& to, u32 size) {
    to = size;
}
extern "C" void* f_DllKawaigari_00037E58(Unk_Motion* me, u32 count) {
    SetSize(me->m_partSize, sizeof(t_DllKawaigari_00037EC4));
    return new (me->m_heap) t_DllKawaigari_00037EC4[count];
}
