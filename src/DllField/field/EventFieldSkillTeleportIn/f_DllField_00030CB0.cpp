// file: src/DllField/field/EventFieldSkillTeleportIn/f_DllField_00030CB0.cpp
#include "types.h"
#include "Vec3.h"
#include <math.h>

// Steps of field events. Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_View {
    Unk_View() : unk_24(false), unk_25(false) {}
    Unk_View(const Unk_View& other)
        : unk_0(other.unk_0), m_place(other.m_place), m_target(other.m_target), m_angle(other.m_angle), unk_20(other.unk_20), unk_24(other.unk_24),
          unk_25(other.unk_25) {}

    u8 unk_0;
    Vec3 m_place;
    Vec3 m_target;
    f32 m_angle;
    u32 unk_20;
    bool unk_24;
    bool unk_25;
};

struct Unk_ViewChange {
    u16 unk_0;
    s16 m_frames;
    u8 unk_4;
    f32 unk_8;
    u8 unk_C;
};

struct Unk_Camera {
    Unk_View m_from;
    Unk_View m_to;
};

struct Unk_Screen {
    u8 pad_0[0x1A4];
    Unk_Camera m_camera;
};

extern "C" {
void f_DllField_00000E68(void* to, const void* from, u32 size);
void f_DllField_00001C18(Unk_Camera* camera, Unk_View* out);
void f_DllField_00001C20(Unk_Camera* camera, const Unk_ViewChange* change);
}

struct Unk_RideView {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x14];
    bool unk_24;
};

struct Unk_RideTask {
    u8 pad_0[0x18];
    u32 m_step;
    Unk_RideView* m_view;
    Unk_Screen* m_screen;
};

extern "C" {
void f_DllField_00088138(Unk_RideView* view, u32 a1, u32 a2);
void f_DllField_00030AA4(Unk_RideTask* task);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
bool f_DllField_000019E8(void* a0);
bool f_DllField_00001C28(Unk_Camera* camera);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00000550();
void f_DllField_00001568(Unk_Camera* camera, u32 a1);
}

//! DllField:0x00030CB0 f_DllField_00030CB0 set=fpreg
static void Fill(Unk_ViewChange* change, s16 frames) {
    change->unk_C = 0;
    change->unk_0 = 0;
    change->m_frames = frames;
    change->unk_4 = 1;
    change->unk_8 = 0.0f;
}

static void MoveCamera(Unk_Screen* screen) {
    Unk_Camera* camera = &screen->m_camera;
    Unk_View from;
    f_DllField_00001C18(camera, &from);
    Unk_View to = from;
    to.m_angle = 25.0f;
    Unk_ViewChange change;
    Fill(&change, 0x1E);
    f_DllField_00000E68(&camera->m_from, &from, 0x26);
    f_DllField_00000E68(&camera->m_to, &to, 0x26);
    f_DllField_00001C20(camera, &change);
}

extern "C" bool f_DllField_00030CB0(Unk_RideTask* task) {
    switch (task->m_step) {
    case 0:
        f_DllField_00088138(task->m_view, 0, 1);
        ++task->m_step;
        break;
    case 1:
        if (!task->m_view->unk_24) {
            task->m_step = 2;
        }
        break;
    case 2:
        f_DllField_00030AA4(task);
        MoveCamera(task->m_screen);
        f_DllField_00000328(0xA00A2, 0, -1, 0);
        ++task->m_step;
        break;
    case 3: {
        Unk_RideView* view = task->m_view;
        Unk_Screen* screen = task->m_screen;
        Unk_Camera* camera = &screen->m_camera;
        if (f_DllField_000019E8(view->unk_C) && f_DllField_00001C28(camera)) {
            f_DllField_00000568(0, 0, 0x1E, 1);
            ++task->m_step;
        }
        break;
    }
    case 4: {
        Unk_Camera* camera = &task->m_screen->m_camera;
        if (f_DllField_00000550()) {
            f_DllField_00000328(0xA001D, 0, -1, 0);
            f_DllField_00001568(camera, 0);
            ++task->m_step;
        }
    }
    case 5:
        return true;
    }
    return false;
}
