#include "types.h"

// Tables of parts made on the owner's heap. All names are guesses.

struct Unk_Heap;

extern "C" void* sub_00123574(u32, Unk_Heap*);

inline void* operator new[](u32 size, Unk_Heap* heap) { return sub_00123574(size, heap); }

struct t_003C0C40 {
    t_003C0C40();
    ~t_003C0C40();

    u32 unk_0[72];
};

struct Unk_Motion {
    u8 unk_0[0x3c];
    Unk_Heap* m_heap;
    u8 unk_40[0xc];
    u16 m_partSize;
    u16 m_jointSize;
};

static void SetSize(u16& to, u32 size) {
    to = size;
}

//! 0x003BEE04 sub_003BEE04
extern "C" void* sub_003BEE04(Unk_Motion* me, u32 count) {
    SetSize(me->m_partSize, sizeof(t_003C0C40));
    return new (me->m_heap) t_003C0C40[count];
}
