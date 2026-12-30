// file: src/main/unsorted/f_DllSangoIntro_00004E90__DllSangoIntro_0x00004E90.cpp
#include "types.h"

// Loads the model, the animations and the scene of the opening. Every name is a guess: only the offsets, the
// values and the calls are the game's.
struct Unk_IntroSave {
    u8 pad_0[0x129A0];
    u8 options[4];
};
struct Unk_IntroRoot {
    Unk_IntroSave* save;
};
struct Unk_IntroSystem {
    u8 pad_0[0xC];
    void* unk_C;
};
struct Unk_IntroOwner {
    u8 pad_0[0x10];
    Unk_IntroRoot* root;
    u8 pad_14[4];
    Unk_IntroSystem* system;
};
struct Unk_IntroModelSetup {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_IntroModelSetup() { unk_0 = 2; unk_8 = 4; unk_C = 0; unk_4 = 0; }
};
struct Unk_IntroSceneSetup {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};
class t_DllSangoIntro_00000670;
class t_DllSangoIntro_00000780;
class t_DllSangoIntro_00000788;
class t_DllSangoIntro_00000790;
class t_DllSangoIntro_00000798;
class t_DllSangoIntro_000007A0;
extern "C" {
u8 f_DllSangoIntro_000003E0(void* settings);
void* f_DllSangoIntro_00000190(u32 size, void* heap);
void f_DllSangoIntro_00000678(t_DllSangoIntro_00000670* resource, void* data);
void f_DllSangoIntro_00000680(t_DllSangoIntro_00000670* resource, void* heap, void* device, u32 a, u32 b);
void f_DllSangoIntro_000007A8(t_DllSangoIntro_000007A0* scene, u32 on);
void f_DllSangoIntro_000007B0(t_DllSangoIntro_000007A0* scene, void* device, t_DllSangoIntro_00000780* camera, u32 a, s32 b);
}
class t_DllSangoIntro_00000670 {
public:
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllSangoIntro_00000190(size, heap); }
    t_DllSangoIntro_00000670();
    u8 pad_0[0x4C];
};
class t_DllSangoIntro_00000780 {
public:
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllSangoIntro_00000190(size, heap); }
    t_DllSangoIntro_00000780(void* device, void* data, u32 a, u32 b, u32 c, u32 d);
    u8 pad_0[0x40];
};
class t_DllSangoIntro_00000790 {
public:
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllSangoIntro_00000190(size, heap); }
    t_DllSangoIntro_00000790();
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Setup(void* heap, void* device, t_DllSangoIntro_00000670* resource, u32 a);
    u8 pad_4[0xC];
};
class t_DllSangoIntro_00000798 {
public:
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllSangoIntro_00000190(size, heap); }
    t_DllSangoIntro_00000798();
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Setup(void* heap, void* device, t_DllSangoIntro_00000670* resource, u32 a);
    u8 pad_4[0x18];
};
class t_DllSangoIntro_00000788 {
public:
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllSangoIntro_00000190(size, heap); }
    t_DllSangoIntro_00000788();
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    virtual void Vf20();
    virtual void Vf21();
    virtual void Vf22();
    virtual void Vf23();
    virtual void Vf24();
    virtual void Vf25();
    virtual void Vf26();
    virtual void Vf27();
    virtual void Vf28();
    virtual void Vf29();
    virtual void Vf30();
    virtual void Vf31();
    virtual void Vf32();
    virtual void Vf33();
    virtual void Vf34();
    virtual void Vf35();
    virtual void Vf36();
    virtual void Vf37();
    virtual void Vf38();
    virtual void Vf39();
    virtual void Vf40();
    virtual void Vf41();
    virtual void Vf42();
    virtual void Vf43();
    virtual void Vf44();
    virtual void Vf45();
    virtual void Vf46();
    virtual void Vf47();
    virtual void Vf48();
    virtual void Vf49();
    virtual void Vf50();
    virtual void Vf51();
    virtual void Vf52();
    virtual void Vf53();
    virtual void Vf54();
    virtual void Vf55();
    virtual void Vf56();
    virtual void Vf57();
    virtual void Vf58();
    virtual void Vf59();
    virtual void Vf60();
    virtual void Vf61();
    virtual void Vf62();
    virtual void Vf63();
    virtual void Vf64();
    virtual void Setup(void* heap, void* device, t_DllSangoIntro_00000670* resource, u32 a, const Unk_IntroModelSetup* setup);
    virtual void SetAnimation(void* device, void* animation, u32 a, u32 slot, s32 b, u32 c);
    u8 pad_4[0x178];
};
class t_DllSangoIntro_000007A0 {
public:
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllSangoIntro_00000190(size, heap); }
    t_DllSangoIntro_000007A0();
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Setup(void* heap, void* device, t_DllSangoIntro_00000780* camera, u32 a, const Unk_IntroSceneSetup* setup);
    u8 pad_4[0x8C];
};
struct Unk_IntroScene {
    u8 pad_0[8];
    void* heap;
    u8 pad_C[4];
    void* unk_10;
    void* unk_14;
    Unk_IntroOwner* owner;
    u8 pad_1C[0x2C];
    void* unk_48;
    u8 pad_4C[4];
    void* data[6];
    void* camera_data;
    u8 pad_6C[0x10];
    t_DllSangoIntro_00000670* resources[3];
    t_DllSangoIntro_00000780* camera;
    t_DllSangoIntro_00000788* model;
    t_DllSangoIntro_00000790* skeletal;
    t_DllSangoIntro_00000798* material;
    t_DllSangoIntro_000007A0* scene;
};

//! DllSangoIntro:0x00004E90 f_DllSangoIntro_00004E90 set=fpreg
extern "C" void f_DllSangoIntro_00004E90(Unk_IntroScene* me) {
    me->unk_48 = me->owner->system->unk_C;
    s32 first = f_DllSangoIntro_000003E0(me->owner->root->save->options) == 0 ? 0 : 3;
    for (s32 i = 0; i < 3; i++) {
        me->resources[i] = new (me->heap) t_DllSangoIntro_00000670;
        f_DllSangoIntro_00000678(me->resources[i], me->data[first + i]);
        f_DllSangoIntro_00000680(me->resources[i], me->unk_10, me->unk_14, 0, 1);
    }
    me->camera = new (me->heap) t_DllSangoIntro_00000780(me->unk_14, me->camera_data, 0, 1, 0, 2);
    Unk_IntroModelSetup setup;
    me->model = new (me->heap) t_DllSangoIntro_00000788;
    me->model->Setup(me->unk_10, me->unk_14, me->resources[0], 0, &setup);
    me->skeletal = new (me->heap) t_DllSangoIntro_00000790;
    me->skeletal->Setup(me->unk_10, me->unk_14, me->resources[1], 0);
    me->model->SetAnimation(me->unk_14, me->skeletal, 0, 0, -1, 0);
    me->material = new (me->heap) t_DllSangoIntro_00000798;
    me->material->Setup(me->unk_10, me->unk_14, me->resources[2], 0);
    me->model->SetAnimation(me->unk_14, me->material, 0, 1, -1, 0);
    Unk_IntroSceneSetup second;
    second.unk_4 = 0;
    second.unk_8 = 0;
    second.unk_0 = 1;
    me->scene = new (me->heap) t_DllSangoIntro_000007A0;
    me->scene->Setup(me->unk_10, me->unk_14, me->camera, 0, &second);
    f_DllSangoIntro_000007A8(me->scene, 1);
    f_DllSangoIntro_000007B0(me->scene, me->unk_14, me->camera, 0, -1);
}
