// file: src/main/unsorted/f_DllSkyTrip_0000A214__DllSkyTrip_0x0000A214.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllSkyTrip:0x0000A214 f_DllSkyTrip_0000A214 set=fpreg
struct Unk_Heap;
extern "C" void* f_DllSkyTrip_00000190(u32 size, Unk_Heap* heap);
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllSkyTrip_00000190(size, heap); }
struct Unk_Option { u32 kind; u32 unk_4; u32 unk_8; };
struct Unk_Allocator { void* memory; void* device; };
class t_DllSkyTrip_00000550 { public: t_DllSkyTrip_00000550(); u8 pad_0[0x24]; };
class t_DllSkyTrip_00000690 {
public:
    t_DllSkyTrip_00000690();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void Create(void* memory, void* device, void* file, u32 at, const Unk_Option* option);
    virtual void vf12();
    virtual void SetLook(void* device, t_DllSkyTrip_00000550* look, s32 slot);
    virtual void vf14();
    virtual void vf15();
    virtual void SetFrame(f32 frame);
    u8 pad_4[0x90];
};
class t_DllSkyTrip_000006B0 {
public:
    t_DllSkyTrip_000006B0();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void Create(void* memory, void* device, void* file, u32 at);
    u8 pad_4[0xA0];
};
class t_DllSkyTrip_000006D0 {
public:
    t_DllSkyTrip_000006D0();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Create(void* memory, void* device, void* file, u32 at);
    u8 pad_4[0x20];
};
class Unk_Renderer { public: virtual void vf0(); virtual void vf1(); virtual void Sort(); };
struct Unk_Files { u8 pad_0[0x40]; u8 looks[0x40]; u8 fog[4]; };
struct Unk_Scene { u8 pad_0[0xC]; Unk_Files* files; };
struct Unk_ModelList { t_DllSkyTrip_00000690** models; u32 count; };
struct Unk_World { u8 pad_0[0x20]; Unk_ModelList list;
};
struct Unk_SkyView {
    u8 pad_0[0xA0];
    Unk_Scene* scene;
    u8 pad_A4[8];
    Unk_World* world;
    u8 pad_B0[0xC];
    Unk_Heap* heap;
    u8 pad_C0[4];
    Unk_Allocator allocator;
    u8 pad_CC[8];
    Unk_Renderer* renderer;
    t_DllSkyTrip_00000690* models[8];
    t_DllSkyTrip_000006B0* lights[8];
    t_DllSkyTrip_000006D0* fog;
    t_DllSkyTrip_00000550* looks[8];
};
extern "C" {
u32 f_DllSkyTrip_00000688(void* file);
void f_DllSkyTrip_00000558(void* file, u32 kind, u32 at, t_DllSkyTrip_00000550* look);
void f_DllSkyTrip_00000698(t_DllSkyTrip_00000690* model, u32 on);
void f_DllSkyTrip_000006A0(Unk_Renderer* renderer, void* model, u32 layer);
u32 f_DllSkyTrip_000006A8(void* file);
void f_DllSkyTrip_000006B8(t_DllSkyTrip_000006B0* light, u32 on);
void f_DllSkyTrip_000006C0(Unk_Renderer* renderer, u32 flags);
void f_DllSkyTrip_000006C8(void* file);
void f_DllSkyTrip_000006D8(Unk_Renderer* renderer, t_DllSkyTrip_000006D0* fog);
}
static void Reset(Unk_Option& option) {
    option.kind = 0;
    option.unk_4 = 0;
    option.unk_8 = 0;
}
extern "C" void f_DllSkyTrip_0000A214(Unk_SkyView* me) {
    for (u32 i = 0; i < 8; i++) {
        me->models[i] = 0;
    }
    for (u32 i = 0; i < 8; i++) {
        me->lights[i] = 0;
    }
    Unk_Option option;
    Reset(option);
    option.kind = 1;
    void* looks = me->scene->files->looks;
    u32 count = f_DllSkyTrip_00000688(looks);
    for (u32 i = 0; i < count; i++) {
        me->models[i] = new (me->heap) t_DllSkyTrip_00000690;
        t_DllSkyTrip_00000690* model = me->models[i];
        me->looks[i] = new (me->heap) t_DllSkyTrip_00000550;
        f_DllSkyTrip_00000558(looks, 4, i, me->looks[i]);
        model->Create(me->allocator.memory, me->allocator.device, looks, i, &option);
        f_DllSkyTrip_00000698(model, 1);
        model->SetLook(me->allocator.device, me->looks[i], -1);
        model->SetFrame(0.0f);
        f_DllSkyTrip_000006A0(me->renderer, model, 0);
    }
    Unk_Files* files = me->scene->files;
    u32 lights = f_DllSkyTrip_000006A8(files);
    for (u32 i = 0; i < lights; i++) {
        me->lights[i] = new (me->heap) t_DllSkyTrip_000006B0;
        t_DllSkyTrip_000006B0* light = me->lights[i];
        light->Create(me->allocator.memory, me->allocator.device, files, i);
        f_DllSkyTrip_000006B8(light, 1);
        f_DllSkyTrip_000006A0(me->renderer, light, 0);
    }
    f_DllSkyTrip_000006C0(me->renderer, 0xF1);
    me->renderer->Sort();
    void* fog = me->scene->files->fog;
    f_DllSkyTrip_000006C8(fog);
    me->fog = new (me->heap) t_DllSkyTrip_000006D0;
    me->fog->Create(me->allocator.memory, me->allocator.device, fog, 0);
    f_DllSkyTrip_000006D8(me->renderer, me->fog);
    Unk_ModelList list = {me->models, count};
    me->world->list = list;
}
