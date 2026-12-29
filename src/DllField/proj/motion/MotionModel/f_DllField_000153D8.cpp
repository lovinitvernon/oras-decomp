// file: src/DllField/proj/motion/MotionModel/f_DllField_000153D8.cpp
#include "types.h"

// Tables of parts made on the owner's heap. All names are guesses.

struct Unk_Heap;

extern "C" void* f_DllField_000004B0(u32, Unk_Heap*);

inline void* operator new[](u32 size, Unk_Heap* heap) { return f_DllField_000004B0(size, heap); }

struct t_DllField_000153D4 {
    t_DllField_000153D4();
    ~t_DllField_000153D4();

    u32 unk_0[7];
};

struct t_DllField_00015548 {
    t_DllField_00015548();
    ~t_DllField_00015548();

    u32 unk_0[72];
};

struct t_DllField_00015750 {
    t_DllField_00015750();
    ~t_DllField_00015750();

    u32 unk_0[24];
};

struct Unk_Motion {
    u8 unk_0[0x3c];
    Unk_Heap* m_heap;
    u8 unk_40[0xc];
    u16 m_jointSize;
    u16 m_partSize;
};

//! DllField:0x000153D8 f_DllField_000153D8
static void SetSize(u16& to, u32 size) {
    to = size;
}

extern "C" void* f_DllField_000153D8(Unk_Motion* me, u32 count) {
    SetSize(me->m_jointSize, sizeof(t_DllField_00015548));
    return new (me->m_heap) t_DllField_00015548[count];
}
