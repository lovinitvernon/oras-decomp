// file: src/main/unsorted/f_DllBattle_0008DE18.cpp
#include "DllBattle/SceneCommands.h"
#include "Unk_Vector3.h"

// A command of the battle scene that gives the scene a flat camera of its own, or the usual one back (guesses).

struct Unk_Vector2 {
    f32 x;
    f32 y;
    Unk_Vector2(f32 ax, f32 ay) : x(ax), y(ay) {}
};

// where a camera stands, where it looks and how it shows things
struct Unk_CameraState {
    u8 unk_0;
    Unk_Vector3 place;
    Unk_Vector3 target;
    Unk_Vector3 up;
    f32 unk_28;
    Unk_Vector3 unk_2C;
    f32 unk_38;
    u8 kind;
    f32 angle;
    f32 aspect;
    f32 height;
    Unk_Vector2 shift;
    f32 nearest;
    f32 farthest;
    u8 unk_5C;
    u32 unk_60[6];

    Unk_CameraState()
        : unk_0(1), place(0.0f, 0.0f, 100.0f), target(0.0f, 0.0f, 0.0f), up(0.0f, 1.0f, 0.0f), unk_28(0.0f),
          unk_2C(0.0f, 0.0f, 0.0f), unk_38(0.0f), kind(0), angle(0.65973443f), aspect(1.6666666f), height(240.0f),
          shift(0.0f, 0.0f), nearest(1.0f), farthest(10000.0f), unk_5C(0) {
        for (u32 i = 0; i < 6; i++) {
            unk_60[i] = 0;
        }
    }
};

extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
void f_DllBattle_00001D10(Unk_CameraState* state, const Unk_Vector3& place, const Unk_Vector3& target, const Unk_Vector3& up,
                          f32 a, f32 aspect, f32 height, const Unk_Vector2& shift, f32 nearest, f32 farthest, u32 b);
}

// gfl::grp::g3d::StereoCamera, named after the import of its constructor
class t_DllBattle_00000F40 {
public:
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    t_DllBattle_00000F40();
    virtual ~t_DllBattle_00000F40();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30(void* system, const Unk_CameraState* state);

private:
    u8 unk_4[0xAC];
};

struct Unk_CameraOwner {
    u8 unk_0[0x20];
    void* heap;
    u8 unk_24[0x48];
    void* system;
    u8 unk_70[0x18C];
    t_DllBattle_00000F40* usual;
    u8 unk_200[4];
    t_DllBattle_00000F40* now;
};

//! DllBattle:0x0008DE18 f_DllBattle_0008DE18 set=fpreg
extern "C" void f_DllBattle_0008DE18(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_CameraOwner* me = static_cast<Unk_CameraOwner*>(work);
    s32 flat;
    f_DllBattle_00000578(in, &flat, 1);
    if (me->now != me->usual) {
        delete me->now;
    }
    if (flat != 0) {
        Unk_CameraState state;
        f_DllBattle_00001D10(&state, Unk_Vector3(0.0f, -1.0f, 0.0f), Unk_Vector3(0.0f, -0.1f, 0.0f),
                             Unk_Vector3(0.0f, 0.0f, -1.0f), 1.0f, 1.3333334f, 240.0f, Unk_Vector2(0.0f, 0.0f), -1.0f,
                             100000.0f, 0);
        t_DllBattle_00000F40* camera = new (me->heap) t_DllBattle_00000F40;
        camera->v30(me->system, &state);
        if (camera != 0) {
            me->now = camera;
            return;
        }
    }
    me->now = me->usual;
}
