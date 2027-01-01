// file: src/main/unsorted/f_DllTrainerCase_00002A44.cpp
#include "types.h"
#include "gfl/math/TransVec.h"
// One step of the trainer card's view: shows the trainer's model once it is loaded, turns it while a key is held,
// moves it near and far, and updates the layouts and the text.
// The names of View and TransVec are the game's (RTTI); every other name is a guess.
typedef Unk_TransVec3 Vec;
typedef gfl::math::TransVec<gfl::math::TransLiner<f32> > Unk_Move;
struct Unk_Model;
struct Unk_Pane;
struct Unk_Keys;
struct Unk_Scene;
struct Unk_Draw {
    u8 unk_0[0x38];
    Unk_Scene* scene;

    Unk_Scene* Scene() const { return scene; }
};
struct Unk_Font {
    u32 unk_0;
    void* data;
};
struct Unk_Heaps {
    u32 unk_0;
    Unk_TransHeap* heap;
};
struct Unk_Badge {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 pane;
    u32 unk_10[5];
};
class Unk_CardPane {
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
    virtual void Update();
};
// A turn about the upright axis.
struct Unk_Turn : Vec {
    explicit Unk_Turn(f32 way) {
        x = z = 0.0f;
        y = way * 0.05f;
    }
};
struct Unk_View;
extern "C" {
extern const Unk_Badge data_DllTrainerCase_00004048[];
Unk_Pane* f_DllTrainerCase_000002E0(Unk_Draw* draw, u32 pane);
void f_DllTrainerCase_00000480(Unk_Pane* pane, const Vec* rotation);
void f_DllTrainerCase_00000490(Unk_Model* model, s32 kind);
u32 f_DllTrainerCase_000004A8(Unk_Scene* scene, void* font, u32 a, s32 b);
void f_DllTrainerCase_000004C8(Unk_View* view);
void f_DllTrainerCase_000004D0(void* a);
bool f_DllTrainerCase_000004D8(void* loader, Unk_Model* model);
void f_DllTrainerCase_000004E0(Unk_Model* model, Unk_Scene* scene, u32 a, u32 b, u32 c, s32 d);
void f_DllTrainerCase_000004E8(Unk_Model* model, const Vec* position);
void f_DllTrainerCase_000004F0(Unk_Model* model, const Vec* target);
void f_DllTrainerCase_000004F8(Unk_Model* model, f32 a);
void f_DllTrainerCase_00000500(Unk_Model* model, u32 a);
void f_DllTrainerCase_00000508(Unk_Model* model, f32 a);
void f_DllTrainerCase_00000510(Unk_Model* model, u32 a, s32 motion);
bool f_DllTrainerCase_00000518(Unk_Keys* keys, u32 mask);  // held
void f_DllTrainerCase_00000520(Unk_Model* model, Vec* rotation);
void f_DllTrainerCase_00000528(Unk_Model* model, const Vec* rotation);
bool f_DllTrainerCase_00000530(Unk_Keys* keys, u32 mask);  // pressed
void f_DllTrainerCase_00000538(void* loader);
void f_DllTrainerCase_00000540(Unk_Draw* draw);
void f_DllTrainerCase_00000548(void* loader);
void f_DllTrainerCase_00000550(Unk_Draw* draw, u32 a, u32 b, u32 c);
void f_DllTrainerCase_00000558(Unk_Scene* scene, u32 text, u32 a, u32 b, u32 c);
void f_DllTrainerCase_00000560(Unk_Scene* scene, u32 text, u32 a, s32 b);
void f_DllTrainerCase_0000274C(Unk_View* view);
void f_DllTrainerCase_00002670(Unk_View* view, u32 a);
const Vec* f_DllTrainerCase_00001B80(Unk_Move* move);  // goes one step on
void f_DllTrainerCase_00001C30(Unk_Move* move, const Vec& start, const Vec& end, s32 steps, Unk_TransHeap* heap);  // Set
}
struct Unk_View {
    static f32 Way(Unk_Keys* held) {
        f32 way = 1.0f;
        if (f_DllTrainerCase_00000518(held, 2)) {
            return way;
        }
        if (f_DllTrainerCase_00000518(held, 1)) {
            return -1.0f;
        }
        return way;
    }
    void Turn(f32 way) {
        Vec rotation;
        f_DllTrainerCase_00000520(model, &rotation);
        Unk_Turn by(way);
        rotation.x += by.x;
        rotation.y += by.y;
        rotation.z += by.z;
        f_DllTrainerCase_00000528(model, &rotation);
    }
    void Step() {
        Vec at = *f_DllTrainerCase_00001B80(&place);
        Vec to = *f_DllTrainerCase_00001B80(&target);
        f_DllTrainerCase_000004E8(model, &at);
        f_DllTrainerCase_000004F0(model, &to);
    }
    Unk_View();
    void Update();

    u8 unk_0[0x1C];
    Unk_Keys* keys;
    u8 unk_20[0x54];
    Unk_Heaps* heaps;
    Unk_Draw* draw;
    Unk_Font* font;
    u8 unk_80[8];
    Unk_CardPane* pane;
    void* loader;
    u8 unk_90[8];
    Unk_Model* model;
    u8 loading;
    u8 shown;
    s8 motion;
    u8 unk_9F;
    void* unk_A0;
    u32 badge;
    u8 unk_A8[5];
    u8 zoom;  // 0: far, 1: near, 2: on the way to near, 3: on the way to far
    u8 unk_AE[2];
    Unk_Move place;
    Unk_Move target;
    Vec farPlace;
    Vec nearPlace;
    Vec farTarget;
    Vec nearTarget;
    u8 unk_160[0x20];
    Vec badgeRotation;
    u8 unk_18C[0xA];
    s8 kind;
};
//! DllTrainerCase:0x00002A44 _ZN8Unk_View6UpdateEv
void Unk_View::Update() {
    f_DllTrainerCase_0000274C(this);
    f_DllTrainerCase_00002670(this, 0);
    f_DllTrainerCase_000004C8(this);
    f_DllTrainerCase_000004D0(unk_A0);
    if (loading == 1 && f_DllTrainerCase_000004D8(loader, model)) {
        f_DllTrainerCase_000004E0(model, draw->Scene(), 0, 0, 1, -1);
        f_DllTrainerCase_000004E8(model, &nearPlace);
        f_DllTrainerCase_000004F0(model, &nearTarget);
        f_DllTrainerCase_000004F8(model, 0.0f);
        f_DllTrainerCase_00000500(model, 1);
        f_DllTrainerCase_00000508(model, 0.0f);
        loading = 0;
        shown = 1;
        f_DllTrainerCase_00000490(model, kind);
        f_DllTrainerCase_00000510(model, 0, motion);
    }
    Unk_Pane* badgePane = f_DllTrainerCase_000002E0(draw, data_DllTrainerCase_00004048[badge].pane);
    if (badgePane != 0) {
        badgeRotation.y += 0.0202683397f;
        f_DllTrainerCase_00000480(badgePane, &badgeRotation);
    }
    if (kind != 0 && loading == 0) {
        Unk_Keys* held = keys;
        switch (zoom) {
        case 0:
            if (shown) {
                if (f_DllTrainerCase_00000518(held, 3)) {
                    Turn(Way(held));
                } else if (f_DllTrainerCase_00000530(held, 4)) {
                    zoom = 2;
                    f_DllTrainerCase_00001C30(&place, farPlace, nearPlace, 10, heaps->heap);
                    f_DllTrainerCase_00001C30(&target, farTarget, nearTarget, 10, heaps->heap);
                }
            }
            break;
        case 1:
            if (shown) {
                if (f_DllTrainerCase_00000518(held, 3)) {
                    Turn(Way(held));
                } else if (f_DllTrainerCase_00000530(held, 8)) {
                    zoom = 3;
                    f_DllTrainerCase_00001C30(&place, nearPlace, farPlace, 10, heaps->heap);
                    f_DllTrainerCase_00001C30(&target, nearTarget, farTarget, 10, heaps->heap);
                }
            }
            break;
        case 2:
            Step();
            if (place.m_finished) {
                zoom = 1;
            }
            break;
        case 3:
            Step();
            if (place.m_finished) {
                zoom = 0;
            }
            break;
        }
    }
    if (pane != 0) {
        pane->Update();
    }
    f_DllTrainerCase_00000538(loader);
    f_DllTrainerCase_00000540(draw);
    f_DllTrainerCase_00000548(loader);
    f_DllTrainerCase_00000550(draw, 0, 1, 1);
    u32 text = f_DllTrainerCase_000004A8(draw->Scene(), font->data, 0, -2);
    f_DllTrainerCase_00000558(draw->Scene(), text, 1, 1, 0);
    f_DllTrainerCase_00000560(draw->Scene(), text, 1, -1);
}
