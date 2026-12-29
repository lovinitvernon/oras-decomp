#include "types.h"
#include "Unk_Vector3.h"

// Puts the camera of the scene back
// (all names are guesses).

struct Unk_Ob;
struct Unk_Cs;
struct Unk_Cp;
struct Unk_Sys;

struct Unk_Ob {
    virtual ~Unk_Ob();
    virtual void v8();
    virtual void vC();
    virtual void v10();
};

struct Unk_Cs {
    u8 unk_0[0x1EC];
    void* scene;
};

struct Unk_Cp {
    Unk_Cs* sys;
    u8 on;
    u8 unk_5[0x3];
    Unk_Ob* data;
    u8 cam[0x90];
    u8 motion[4];
};

struct Unk_Sys {
    u8 unk_0[0x1EC];
    void* scene;
    void* now;
    void* cams[5];
    Unk_Vector3 at[4];
    Unk_Vector3 look[2];
    u8 unk_250[0x60];
    Unk_Cp* player;
};

extern "C" {
void f_DllBattle_00000C48(void*, f32);
f32 f_DllBattle_00000C68(void*);
void f_DllBattle_00000C80(void*, void*);
void f_DllBattle_00000CD0(void*);
void f_DllBattle_00000CD8(void*);
u32 f_DllBattle_00000D30(void*);
void f_DllBattle_00000D38(void*, Unk_Vector3*);
void f_DllBattle_00000D98(void*, Unk_Vector3*);
void f_DllBattle_00000F50(void*, void*, u32);
void f_DllBattle_00000F88(void*, u32, void*);
void f_DllBattle_00001850(void*, Unk_Vector3*);
void f_DllBattle_00001858(void*, Unk_Vector3*);
}

static void Stop(Unk_Cp* me, void* scene) {
    if (me->on != 0) {
        f_DllBattle_00000C80(scene, me->cam);
        f_DllBattle_00000CD0(me->motion);
        f_DllBattle_00000CD8(me->cam);
        if (me->data != 0) {
            delete me->data;
        }
        me->data = 0;
        me->on = 0;
    }
}

//! DllBattle:0x0005CCDC f_DllBattle_0005CCDC
extern "C" void f_DllBattle_0005CCDC(Unk_Sys* me, u32 back, u32 roll) {
    for (s32 i = 0; i <= 9; i++) {
        f_DllBattle_00000F88(me->scene, i, me->cams[0]);
    }
    f_DllBattle_00000F88(me->scene, 0x37, me->cams[0]);
    f_DllBattle_00000F88(me->scene, 0x14, me->cams[0]);
    Unk_Vector3 up(0.0f, 1.0f, 0.0f);
    f32 angle = 0.0f;
    if (me->player->on != 0) {
        angle = f_DllBattle_00000C68(me->player->motion);
        if (f_DllBattle_00000D30(me->player->motion) == 1) {
            f_DllBattle_00000D38(me->player->motion, &up);
        }
    }
    me->now = me->cams[0];
    Stop(me->player, me->player->sys->scene);
    f_DllBattle_00000F50(me->scene, me->now, 0);
    if (back != 0) {
        f_DllBattle_00001850(me->cams[0], &me->at[0]);
        f_DllBattle_00001858(me->cams[0], &me->look[0]);
    }
    if (roll != 0 && angle != 0.0f) {
        f_DllBattle_00000C48(me->cams[0], angle);
    }
    f_DllBattle_00000D98(me->cams[0], &up);
}
