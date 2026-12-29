// file: src/DllField/field/GridRail/f_DllField_000E5F04.cpp
#include "types.h"
#include "Unk_Vector3.h"

// Effects of field moves, a postman's words, and a few windows of the field.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Heap;

struct Unk_HeapBox {
    u32 unk_0;
    Unk_Heap* unk_4;
};

class t_DllField_00005B88 {
public:
    t_DllField_00005B88();
    u8 pad_0[0x90];
};

struct Unk_Scene {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_Game {
    u8 pad_0[0x14];
    Unk_Scene* unk_14;
    u8 pad_18[0x4];
    void* unk_1C;
};

struct Unk_Camera {
    u8 pad_0[0x18];
    const Vec3* unk_18;
};

struct Unk_ModelWork {
    t_DllField_00005B88* unk_0;
    u8 unk_4;
    u8 unk_5;
};

extern "C" {
extern Unk_Camera* data_DllField_00142190;
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
}

inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllField_000001F8(size, heap);
}

inline Unk_Camera* GetCamera() {
    if (data_DllField_00142190 == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    return data_DllField_00142190;
}

//! DllField:0x000E5F04 f_DllField_000E5F04 set=fpreg
struct Unk_RailTurn {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_Pose {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    f32 unk_C;
    f32 unk_10;
    f32 unk_14[3];
    Unk_RailTurn unk_20;
};

class Unk_VtPose {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(const Unk_Pose* a1);
};

struct Unk_AtE5F04 {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x4];
    Unk_Pose unk_C;
};

extern "C" {
u32 f_DllField_00004610(void* rail, u32* a1, f32* a2, f32* a3);
void f_DllField_00000F58(void* a0);
}

extern "C" void f_DllField_000E5F04(Unk_AtE5F04* a0, Unk_VtPose* a1) {
    void* rail = a0->unk_4;
    Unk_Pose pose;
    f32 stepX;
    f32 stepY;
    pose = a0->unk_C;
    pose.unk_8 = f_DllField_00004610(rail, &pose.unk_4, &stepX, &stepY);
    if (pose.unk_8 >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    f32 x = pose.unk_C * 18.0f;
    f32 y = pose.unk_10 * 18.0f;
    pose.unk_C = x - stepX;
    pose.unk_10 = y - stepY;
    f_DllField_00000F58(&pose.unk_4);
    a1->vf20(&pose);
}
