// file: src/main/unsorted/_ZN3app14travelPokeDemo14trpk_MainScene3vf3Ev__DllBattle_0x000027F0.cpp
#include "types.h"
// trpk_MainScene's step. The class has the game's name; fields and other names are guesses.
struct Vec3 {
    f32 x, y, z;
    Vec3() {}
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    Vec3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
class Unk_Model {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void GetPlace(u32 joint, Vec3* out);
};
struct Unk_Words {
    u8 pad_0[0x50];
    void* unk_50;
};
class Unk_View {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual bool v11();
    u8 pad_4[0xd4];
    u32 m_effect;           // +0xD8
    u8 pad_DC[0x28];
    Unk_Model* m_model;     // +0x104
    u8 pad_108[0x88];
    void* m_window;         // +0x190
    u8 pad_194[0xb20];
    u32 unk_CB4;
    u8 pad_CB8[0x34];
    void* unk_CEC;
    u8 pad_CF0[0xc];
    void* unk_CFC;
    void* unk_D00;
    void* unk_D04;
    u8 pad_D08[0x30];
    Unk_Words* unk_D38;
};
struct Unk_Save {
    u8 pad_0[0x13648];
    u32 unk_13648;
};
struct Unk_SaveOwner {
    Unk_Save* save;
};
struct Unk_Game {
    u8 pad_0[0x1c];
    Unk_SaveOwner* save;
};
struct Unk_Demo {
    u8 pad_0[8];
    Unk_View* view;
    u8 pad_C[0xc];
    bool isDone;
    bool isClosing;
    u8 pad_1A[0x1e];
    void* keys;
    void* touch;
};
extern "C" {
void f_DllBattle_0007C11C(Unk_View* me, u32 a, u32 id);
void f_DllBattle_0003E994(Unk_View* me, const Vec3* place);
f32 f_DllBattle_0002D0E0(Unk_Model* model);
void f_DllBattle_0007C0D8(Unk_View* me, const Vec3* size);
void f_DllBattle_000001B0(void*, u32, u32);
void f_DllBattle_00000188(void*, u32, void*);
void f_DllBattle_000001A8(void*, void*, void*);
void f_DllBattle_00000240(u32, u32, s32, u32);
void f_DllBattle_0007C0AC(void* window, void* text, u32);
bool f_DllBattle_000AB780(void* window);
bool f_DllBattle_00000248(void*, u32, u32);
bool f_DllBattle_00000250(void*);
void f_DllBattle_0007C058(void* window);
Unk_Game* f_DllBattle_00000190();
void* f_DllBattle_00000258(void*, u32);
void f_DllBattle_00000260(u32* a0, void* member, u32 a2);
u32 f_DllBattle_00000268(u32, u32, u32, u32);
bool f_DllBattle_00000230();
}
namespace app {
namespace travelPokeDemo {
class trpk_MainScene {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    Unk_Demo* m_demo;
    u32 m_step;
    s32 m_count;
};
}
}
//! DllBattle:0x000027F0 _ZN3app14travelPokeDemo14trpk_MainScene3vf3Ev
static void Resize(Unk_View* view, Unk_Model* model) {
    f32 size = f_DllBattle_0002D0E0(model);
    Vec3 scale;
    scale.Set(size, size, size);
    f_DllBattle_0007C0D8(view, &scale);
}
static void SetStep(app::travelPokeDemo::trpk_MainScene* me, u32 step, s32 count) {
    me->m_step = step;
    me->m_count = count;
}
static inline bool IsPressed(app::travelPokeDemo::trpk_MainScene* me) {
    return f_DllBattle_00000248(me->m_demo->keys, 0x10, 0) || f_DllBattle_00000248(me->m_demo->keys, 0x20, 0)
        || f_DllBattle_00000250(me->m_demo->touch);
}
static void LoadText(Unk_View* view) {
    f_DllBattle_000001B0(view->unk_D04, 0, view->unk_CB4);
    f_DllBattle_00000188(view->unk_CEC, 0x4e, view->unk_CFC);
    f_DllBattle_000001A8(view->unk_D04, view->unk_D00, view->unk_CFC);
}
static void Say(Unk_View* view) {
    f_DllBattle_0007C0AC(view->m_window, view->unk_D00, 0);
}
static bool IsFinished(Unk_View* view) {
    return view->v11();
}
static void Close(Unk_Demo* demo) {
    if (demo->view != 0) {
        demo->view->v9();
        demo->view = 0;
    }
}
u32 app::travelPokeDemo::trpk_MainScene::vf3() {
    Unk_Demo* demo = m_demo;
    Unk_View* view = demo->view;
    switch (m_step) {
    case 0:
        SetStep(this, 1, 0);
        break;
    case 1:
        if (++m_count >= 30) {
            f_DllBattle_0007C11C(view, view->m_effect, 0x38c);
            Unk_Model* model = view->m_model;
            Vec3 place;
            model->GetPlace(6, &place);
            f_DllBattle_0003E994(view, &place);
            Resize(view, model);
            m_count = 0;
            m_step++;
        }
        break;
    case 2:
        if (++m_count >= 90) {
            SetStep(this, 3, 0);
        }
        break;
    case 3:
        LoadText(view);
        f_DllBattle_00000240(0xD0024, 0, -1, 0);
        Say(view);
        m_step++;
        break;
    case 4:
        if (!f_DllBattle_000AB780(view->m_window)) {
            m_step++;
        }
        break;
    case 5:
        if (IsPressed(this)) {
            f_DllBattle_0007C058(view->m_window);
            u32* flags = &f_DllBattle_00000190()->save->save->unk_13648;
            f_DllBattle_00000260(flags, f_DllBattle_00000258(view->unk_D38->unk_50, 0), 1);
            m_step++;
        }
        break;
    case 6:
        f_DllBattle_00000268(2, 0, 5, 0);
        m_step++;
        break;
    case 7:
        if (f_DllBattle_00000230()) {
            m_step++;
        }
        break;
    case 8:
        demo->isClosing = true;
        if (IsFinished(view)) {
            Close(demo);
            m_step++;
        }
        break;
    case 9:
        demo->isDone = true;
        break;
    }
    return 1;
}
