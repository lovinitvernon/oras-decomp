// file: src/DllField/field/mmodel/EffectDiveIntoWaterBase/f_DllField_000E1578.cpp
#include "types.h"

// Names are guesses.
struct Vec3 {
    f32 x, y, z;
    Vec3() {}
};

//! DllField:0x000E1578 f_DllField_000E1578 set=fpreg
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Unk_DiveModel {
    V10(vfa)
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(bool isVisible);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    V10(vfb)
    V10(vfc)
    V10(vfd)
    virtual void vf50();
    virtual void vf51(u32 slot, f32 frame);
    virtual void vf52();
    virtual void vf53(u32 slot, f32 speed);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual bool vf61(u32 group);
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(bool isLoop, u32 slot);
    virtual void vf65();
    virtual void vf66(void* heap, void* anime, u32 a3, u32 slot, s32 a5, u32 a6);
};
struct Unk_DiveWork {
    u32 unk_0;
    void* m_animes[2];
    Unk_DiveModel* m_shadow;
    Unk_DiveModel* m_model;
    u16 m_step;
};
struct Unk_DiveGame {
    u8 pad_0[0xC];
    void* m_heap;
};
struct Unk_DivePerson;
struct Unk_DiveIntoWater {
    V10(vfa)
    virtual bool vf10(void* memory, Unk_DiveGame* game, void* owner);
};
extern "C" const u32 data_DllField_000F4A20[2];
extern "C" void f_DllField_00000328(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" u32 f_DllField_00000E80(Unk_DivePerson* owner, u32 a1);
extern "C" u32 f_DllField_000E1578(Unk_DiveIntoWater* me, void* memory, Unk_DiveGame* game, void* owner) {
    Unk_DiveWork* work = static_cast<Unk_DiveWork*>(memory);
    void* heap = game->m_heap;
    Unk_DivePerson* person = static_cast<Unk_DivePerson*>(owner);
    switch (work->m_step) {
    case 0:
        if (me->vf10(memory, game, owner)) {
            work->m_model->vf16(true);
            work->m_shadow->vf16(false);
            for (u32 i = 0; i < 2; i++) {
                work->m_model->vf66(heap, work->m_animes[i], 0, data_DllField_000F4A20[i], -1, 0);
                work->m_model->vf64(true, data_DllField_000F4A20[i]);
                work->m_model->vf53(data_DllField_000F4A20[i], 1.0f);
                work->m_model->vf64(false, data_DllField_000F4A20[i]);
                work->m_model->vf51(data_DllField_000F4A20[i], 0.0f);
            }
            f_DllField_00000328(0xA0179, 0, -1, 0);
            work->m_step = 1;
        } else if (!f_DllField_00000E80(person, 4)) {
            return 1;
        }
        break;
    case 1:
        if (work->m_model->vf61(0)) {
            return 1;
        }
        break;
    }
    return 0;
}
