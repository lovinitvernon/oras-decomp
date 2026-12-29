#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_Context5C980 {
    u8 pad_0[0x1C];
    void* unk_1C;
};

struct Unk_Work5C980 {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[8];
    u8 m_index;
};

Unk_Context5C980* f_DllField_00001048();
void f_DllField_00003068(void* a0, u32 index, const Vec3* position);
void f_DllField_00003070(void* a0, u32 index, u32 a2);
void f_DllField_00002958(void* a0, u32 a1);

struct Unk_5C980 {
    u8 pad_0[0x2C];
    Unk_Work5C980* m_work;

    s32 Update();
};

// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.
//! DllField:0x0005C980 _ZN9Unk_5C9806UpdateEv set=fpreg
s32 Unk_5C980::Update() {
    void* target = f_DllField_00001048()->unk_1C;
    Unk_Work5C980* work = m_work;
    Unk_Vector3 position(0.0f, 0.0f, 0.0f);
    u8 index = work->m_index;
    f_DllField_00003068(work->unk_10, index, &position);
    f_DllField_00003070(work->unk_10, index, 0);
    f_DllField_00002958(target, 0x100);
    return 1;
}
