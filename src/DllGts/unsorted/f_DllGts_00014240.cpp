// file: src/main/unsorted/f_DllGts_00014240__DllGts_0x00014240.cpp
#include "types.h"
#include "Unk_Vector3.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! DllGts:0x00014240 f_DllGts_00014240 set=fpreg
struct Unk_Model { u8 pad_0[0x228]; Vec3 at; u8 pad_234[0x103]; u8 moved; void SetAt(const Vec3& place) { at = place; } void SetPlace(const Vec3& place) { SetAt(place); moved = 1; } };
struct Unk_Scene { u8 pad_0[0x38]; void* unk_38; };
struct Unk_Source { u8 pad_0[0xC]; u32 unk_C; u32 unk_10; };
struct Unk_ModelView {
    u8 pad_0[0x7C]; Unk_Source* source; u8 pad_80[0x10]; Unk_Scene* scene; void* maker; Unk_Model* model; u32 state; u32 order;
    u8 unk_A4[0xC]; u8 unk_B0[0x3C]; u8 unk_EC[4];
};
extern "C" u32 f_DllGts_00000CC4(Unk_Model* model);
extern "C" void f_DllGts_00000CCC(Unk_Model* model);
extern "C" void f_DllGts_00000CD4(Unk_Model* model, void* scene, u32 a2, u32 a3, s32 a4, u32 a5);
extern "C" void f_DllGts_00000CDC(Unk_Model* model, u32 a1, u32 a2);
extern "C" void f_DllGts_00000CE4(Unk_Model* model);
extern "C" void f_DllGts_000006F4(void* view, Unk_Model* model);
extern "C" void f_DllGts_00000CEC(void* maker, Unk_Model* model);
extern "C" void f_DllGts_000009C4(Unk_Model* model, void* scene);
extern "C" Unk_Model* f_DllGts_00000B14(void* maker, void* a1, u32 a2, u32 a3, void* a4);
static void Leave(Unk_Model* model, void* scene) {
    if (model != 0) {
        f_DllGts_000009C4(model, scene);
    }
}
extern "C" void f_DllGts_00014240(Unk_ModelView* me) {
    Unk_Vector3 at(-100.0f, 10.0f, -280.0f);
    if (me->model != 0) {
        switch (me->state) {
        case 1:
            if (f_DllGts_00000CC4(me->model)) {
                void* scene = me->scene->unk_38;
                f_DllGts_00000CCC(me->model);
                f_DllGts_00000CD4(me->model, scene, 0, 0, -1, 0);
                me->model->SetPlace(at);
                f_DllGts_00000CDC(me->model, 0, 0);
                f_DllGts_00000CE4(me->model);
                f_DllGts_000006F4(me->unk_EC, me->model);
                me->state = 3;
            }
            break;
        case 4:
            me->state = 5;
            break;
        case 5:
            f_DllGts_00000CEC(me->maker, me->model);
            f_DllGts_000006F4(me->unk_EC, 0);
            me->model = 0;
            me->state = 0;
            return;
        case 6:
            f_DllGts_000009C4(me->model, me->scene->unk_38);
            me->state = 7;
            return;
        case 7:
            f_DllGts_00000CEC(me->maker, me->model);
            f_DllGts_000006F4(me->unk_EC, 0);
            me->model = 0;
            return;
        }
    }
    if (me->state == 7) {
        me->model = f_DllGts_00000B14(me->maker, me->unk_A4, me->source->unk_C, me->source->unk_10, me->unk_B0);
        me->state = 1;
    }
    if (me->order == 1) {
        if (me->state == 3) {
            me->state = 6;
            me->order = 0;
        }
    } else if (me->order == 2) {
        if (me->state == 3) {
            me->order = 0;
            Leave(me->model, me->scene->unk_38);
            me->state = 4;
        }
    }
}
