#include "types.h"
#include "Unk_Vector3.h"

// Sets one of the two cameras of the battle to its first place (all names are guesses).

struct Unk_CameraModel {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(f32 x, f32 y, f32 z);
    u8 unk_4[0x18D];
    u8 moved;
};
struct Unk_CameraView {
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
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80(Vec3* place, Vec3* target, f32* angle);
    u8 unk_4[0xF4];
    f32 unk_F8;
    u32 unk_FC;
    Unk_CameraModel* models[6];
    u8 unk_118[0xDC];
    void* cameras[2];
    void* unk_1FC;
    u8 unk_200[8];
    Vec3 places[2];
    Vec3 waves[2];
    Vec3 targets[2];
    u8 waved[2];
    u8 unk_252[0x76];
    s32 count;
};
extern "C" {
void f_DllBattle_00000C48(void* camera, f32 angle);
void f_DllBattle_00000D98(void* camera, const Vec3* up);
void f_DllBattle_00000D20(void* camera, f32 a);
void f_DllBattle_00000D28(void* camera, f32 a);
}

static void Look(Unk_CameraView* view, u32 which, const Vec3& from, const Vec3& to) {
    view->places[which] = from;
    view->targets[which] = to;
    view->waved[which] = 1;
}

//! DllBattle:0x00061A18 f_DllBattle_00061A18 set=fpreg
extern "C" void f_DllBattle_00061A18(Unk_CameraView* view, u32 which, u32 mirrored) {
    Unk_Vector3 up(0.0f, 1.0f, 0.0f);
    Vec3 target;
    f32 angle;
    Vec3 place;
    view->v80(&place, &target, &angle);
    if (mirrored != 0) {
        place.z = -place.z;
        target.z = -target.z;
    }
    Look(view, which, place, target);
    f_DllBattle_00000C48(view->cameras[which], angle);
    f_DllBattle_00000D98(view->cameras[which], &up);
    Vec3& wave = view->waves[which];
    wave.x = 0.0f;
    wave.y = 0.0f;
    wave.z = 0.0f;
    f_DllBattle_00000D20(view->cameras[which], 16.0f);
    f_DllBattle_00000D28(view->cameras[which], 6000.0f);
    view->unk_F8 = 50.0f;
    f_DllBattle_00000D20(view->unk_1FC, 1.0f);
    f_DllBattle_00000D28(view->unk_1FC, 256.0f);
    for (s32 i = 0; i < view->count; i++) {
        Unk_CameraModel* model = view->models[i];
        if (model->moved != 0) {
            model->moved = 0;
            view->models[i]->v7(0.0f, 0.0f, 0.0f);
        }
    }
}
