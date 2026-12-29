// file: src/DllBattle/btl/view/commands/f_DllBattle_00087F74.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! DllBattle:0x00087F74 f_DllBattle_00087F74
class Unk_Model {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Vec3* at);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(f32 x, f32 y, f32 z);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23(f32 size);
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59(void* data);
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68(u32 a, u32 b);
    u8 pad_4[0x160];
    void* unk_164;
    u8 pad_168[0x2E];
    u8 unk_196;

    void SetKind(u8 kind) { unk_196 = kind; }
};
class Unk_Scene {
public:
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void* vf16(u8 slot);
    u8 pad_4[0x90];
    u8 unk_94;
    u8 pad_95[0x37];
    void* unk_CC;
    u8 pad_D0[0xC0];
    void* unk_190;
    u8 pad_194[0x59F];
    u8 unk_733;

    void SetBusy(u8 busy) { unk_733 = busy; }
};
struct Unk_Manager {
    u32 unk_0;
    u32 unk_4[14];
    s32 count;
};
struct Unk_LoadTask {
    Unk_Scene* scene;
    Unk_Manager* manager;
    Unk_Model* model;
    u8 slot;
    Vec3 place;
    f32 size;
    u32 step;
    s32 frame;
    s32 limit;
    u8 kind;
};
struct Unk_Time {
    long long ticks;
};
static inline Unk_Time Milliseconds(long long count) {
    Unk_Time time;
    time.ticks = count * 1000 * 1000;
    return time;
}
extern "C" {
bool f_DllBattle_00001158(void*);
void f_DllBattle_00001B68(Unk_Time time);
void f_DllBattle_00001CF0(void*);
void f_DllBattle_00001CE8(u32, const wchar_t*, s32);
void f_DllBattle_000626F0(Unk_Model*);
void f_DllBattle_0005E970(void*, u8);
void f_DllBattle_00000E08(void* tasks, void* task);
}
static void Finish(Unk_Manager* manager, void* task) {
    f_DllBattle_00000E08(manager->unk_4, task);
    --manager->count;
}
static void Load(Unk_Scene* scene, Unk_Model* model, u8 slot) {
    model->vf59(scene->vf16(slot));
}
static void Wait(Unk_LoadTask* me) {
    while (!f_DllBattle_00001158(me->model->unk_164)) {
        f_DllBattle_00001B68(Milliseconds(10));
        f_DllBattle_00001CF0(me->scene->unk_CC);
    }
}
extern "C" void f_DllBattle_00087F74(void* task, void* memory) {
    Unk_LoadTask* me = static_cast<Unk_LoadTask*>(memory);
    switch (me->step) {
    case 0:
        me->model->vf53();
        ++me->step;
        break;
    case 1:
        if (me->scene->unk_94 == 0) {
            break;
        }
        me->model->vf49();
        ++me->step;
        break;
    case 2:
        Load(me->scene, me->model, me->slot);
        ++me->step;
        break;
    case 3:
        ++me->frame;
        if (me->limit > 0 && me->frame + 3 > me->limit) {
            Wait(me);
        }
        if (f_DllBattle_00001158(me->model->unk_164)) {
            f_DllBattle_000626F0(me->model);
            f_DllBattle_0005E970(me->scene->unk_190, me->slot);
            me->model->vf3(&me->place);
            me->model->vf23(me->size);
            me->model->vf7(0.0f, 0.0f, 0.0f);
            me->model->vf68(0, 0);
            me->model->SetKind(me->kind);
            f_DllBattle_00001CE8(6, L"PokeLoad[%d]frame", me->frame);
            ++me->step;
        }
        break;
    case 4:
        me->scene->SetBusy(0);
        Finish(me->manager, task);
        break;
    }
}
