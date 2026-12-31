// file: src/main/unsorted/f_DllContest_000051A0__DllContest_0x000051A0.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllContest:0x000051A0 f_DllContest_000051A0 set=fpreg
#include "Vec3.h"
struct Unk_Heap;
struct Unk_Stage { u8 pad_0[0x17C]; u8 pose; };
struct Unk_Effects { u8 pad_0[0x3C]; void* running; };
class Unk_ContestView {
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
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
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void GetPlaces(Vec3* from, Vec3* to, f32* scale);
    u8 pad_4[0x100];
    Unk_Stage* stage;
    u8 pad_108[0x88];
    void* text;
    Unk_Effects* effects;
};
struct Unk_ContestText { u8 pad_0[0xC]; void* strings; u8 pad_10[8]; u32 out; };
struct Unk_ContestUi { u8 pad_0[0x10]; Unk_ContestText* text; u8 pad_14[4]; void* scene; };
struct Unk_ContestStatus { u8 pad_0[4]; u8 state; u8 pad_5[0x9B]; u8 ready; };
struct Unk_ContestWork;
extern "C" {
void f_DllContest_0000B830(Unk_ContestUi* ui, u32 who, u32 kind);
bool f_DllContest_00000200(void* scene, u32 id);
void f_DllContest_00000208(void* scene, u32 id);
void f_DllContest_00000210(Unk_ContestView* view, u32 motion);
bool f_DllContest_00000218(Unk_ContestView* view, u32 slot);
void f_DllContest_00000220(Unk_ContestView* view, u8 slot, u8 next);
void f_DllContest_00000228(Unk_Effects* effects, const Vec3* from, const Vec3* to, f32 size, u32 kind, u32 a, u32 b);
void f_DllContest_0000B7E0(Unk_ContestView* view);
void f_DllContest_00000238(void* strings, u32 id, u32 out);
void f_DllContest_00000248(void* text, u32 out, u32 a);
bool f_DllContest_000001F0(void* text);
void f_DllContest_000001F8(void* text);
void* f_DllContest_000001C0(u32 size, Unk_Heap* heap);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllContest_000001C0(size, heap); }
namespace contest {
class Appeal_FinalizeScene {
public:
    Appeal_FinalizeScene() : work(0), step(0) {}
    virtual void vf0();
    Unk_ContestWork* work;
    u32 step;
};
}
struct Unk_ContestWork {
    u8 pad_0[0x10];
    contest::Appeal_FinalizeScene* scene;
    Unk_Heap* heap;
    u8 pad_18[4];
    Unk_ContestView* view;
    u8 pad_20[4];
    u8* who;
    u8 pad_28[8];
    Unk_ContestUi* ui;
    u8 pad_34[0xC];
    Unk_ContestStatus* status;
};
struct Unk_MainScene {
    u32 unk_0;
    Unk_ContestWork* work;
    u32 step;
    u8 state;
    u8 pad_D[3];
    u32 result;
    u8 pad_14[0x18];
    u8 isLast;
};
extern "C" bool f_DllContest_0000461C(Unk_MainScene* me);
static void SetState(Unk_MainScene* me, u8 state) {
    me->state = state;
}
static void Leave(Unk_MainScene* me) {
    SetState(me, 4);
    me->step = 0;
}
static void SetStep(Unk_MainScene* me, u32 step) {
    me->step = step;
}
static bool IsNew(Unk_ContestView* view, const u8& pose) {
    return pose != view->stage->pose;
}
static void Turn(Unk_ContestView* view, u32 slot) {
    f_DllContest_00000220(view, slot, slot + 1);
}
static void Pose(Unk_MainScene* me, Unk_ContestView* view, const u32& slot) {
    f_DllContest_00000220(view, slot, me->result);
    SetStep(me, me->step + 1);
}
extern "C" void f_DllContest_000051A0(Unk_MainScene* me) {
    Unk_ContestView* view = me->work->view;
    void* text = view->text;
    u8* who = me->work->who;
    Unk_ContestText* words = me->work->ui->text;
    Unk_ContestUi* ui = me->work->ui;
    switch (me->step) {
    case 0:
        f_DllContest_0000B830(ui, *who, 1);
        me->step++;
        break;
    case 1:
        if (f_DllContest_00000200(ui->scene, 0x1B)) {
            f_DllContest_00000208(ui->scene, 0x1B);
            f_DllContest_0000B830(ui, *who, 2);
            me->step++;
        }
        break;
    case 2:
        if (me->result == 1) {
            me->step = 7;
        } else {
            me->step = 3;
        }
        break;
    case 3:
        f_DllContest_00000210(view, 0x3C1);
        me->step++;
        break;
    case 4:
        if (f_DllContest_00000218(view, 0)) {
            u8 pose = view->stage->pose;
            for (u32 i = 1; i < 4; i++) {
                Turn(view, i);
            }
            if (IsNew(view, pose)) {
                Vec3 from;
                Vec3 to;
                f32 scale;
                view->GetPlaces(&from, &to, &scale);
                f_DllContest_00000228(view->effects, &from, &to, scale, 10, 0, 0);
                me->step++;
            } else {
                f_DllContest_00000210(view, 0x3C2);
                SetStep(me, 6);
            }
        }
        break;
    case 5:
        if (view->effects->running == 0) {
            f_DllContest_00000210(view, 0x3C2);
            me->step++;
        }
        break;
    case 6:
        if (f_DllContest_00000218(view, 0)) {
            Pose(me, view, 4);
        }
        break;
    case 7:
        f_DllContest_0000B7E0(view);
        if (me->work->status->state == 1) {
            f_DllContest_00000238(words->strings, 0x88, words->out);
            f_DllContest_00000248(text, words->out, 0);
        }
        me->step++;
        break;
    case 8:
        if (me->work->status->state != 1) {
            me->step = 9;
        } else if (!f_DllContest_000001F0(text) && f_DllContest_0000461C(me)) {
            me->step++;
        }
        return;
    case 9:
        if (me->work->status->state != 1) {
            Leave(me);
            return;
        }
        if (me->isLast) {
            Leave(me);
        } else {
            me->work->status->ready = 0;
            Unk_ContestWork* work = me->work;
            contest::Appeal_FinalizeScene* scene = new (work->heap) contest::Appeal_FinalizeScene;
            work->scene = scene;
            scene->work = work;
            me->step = 0;
        }
        f_DllContest_000001F8(text);
        break;
    }
}
