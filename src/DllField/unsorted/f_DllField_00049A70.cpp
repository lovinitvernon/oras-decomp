// file: src/main/unsorted/f_DllField_00049A70__DllField_0x00049A70.cpp
#include "Vec3.h"

// A step that moves a character along a way while it turns and lifts it.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Pose {
    u32 unk_0[11];
};

struct Unk_Place {
    u8 unk_0[0x38];
};

struct Unk_Turn {
    f32 unk_0[9];
};

struct Unk_Map {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_Field {
    u8 pad_0[0x18];
    Unk_Map* m_map;
};

struct Unk_Character {
    u8 pad_0[0x8B4];
    Unk_Field* m_field;
};

struct Unk_WorkSwing {
    f32 m_angle;
    Vec3 m_offset;
    Vec3 m_axis;
    s16 m_length;
    s16 m_frame;
    s16 m_x;
    s16 m_z;
    Unk_Pose m_start;
};

struct Unk_BufferStep {
    Unk_Character* m_character;
    u32 unk_4;
    u8 unk_8;
    u8 unk_9;
    u8 m_direction;
    u8 unk_B;
    s32 m_step;
    u32 m_buffer[0x18];

    template <class T>
    T* GetWork() {
        T* work = reinterpret_cast<T*>(m_buffer);
        return work;
    }

    void NextStep() {
        if (m_step + 1 >= 0) {
            m_step++;
        }
    }
};

extern "C" {
void f_DllField_00086FA0(Unk_Place* place, void* a1, Unk_Map* map, const Unk_Pose* pose);
void f_DllField_0008E904(Unk_Place* place);
void f_DllField_0008345C(const Unk_Place* place, f32* x, f32* z);
u32 f_DllField_000021A0(Unk_Character* character);
s32 f_DllField_00000E18(u32 direction);
s32 f_DllField_00000E20(u32 direction);
void f_DllField_0008F530(Unk_Place* place, f32 x, f32 z);
void f_DllField_00002118(Unk_Character* character, const Unk_Place* place);
bool f_DllField_00002120(Unk_Character* character, u32 a1);
bool f_DllField_00001F18(Unk_Character* character, u32 a1);
void f_DllField_00002128(Unk_Character* character, u32 a1);
void f_DllField_000835C4(Unk_Turn* turn, const Vec3* axis, f32 angle);
void f_DllField_00000B80(Vec3* out, const Unk_Turn* turn, const Vec3* v);
void f_DllField_00001F88(Unk_Character* character, const Vec3* v);
void f_DllField_00001D50(Unk_Character* character, u8 direction);
void f_DllField_00001D68(Unk_Character* character, u32 a1);
void f_DllField_00001AB8(Unk_Character* character);
void f_DllField_00002100(Unk_Character* character);
}

//! DllField:0x00049A70 f_DllField_00049A70 set=fpreg
static f32 Rate(const Unk_WorkSwing* work) {
    return static_cast<f32>(work->m_frame) / static_cast<f32>(work->m_length);
}

static void Load(Unk_Place* place, Unk_Map* map, const Unk_Pose* pose) {
    f_DllField_00086FA0(place, map->unk_7C, map, pose);
}

extern "C" s32 f_DllField_00049A70(Unk_BufferStep* step) {
    Unk_WorkSwing* work = step->GetWork<Unk_WorkSwing>();
    Unk_Map* map = step->m_character->m_field->m_map;
    Unk_Place next;
    Unk_Place place;
    Load(&place, map, &work->m_start);
    f_DllField_00086FA0(&next, map->unk_7C, map, &work->m_start);
    f_DllField_0008E904(&next);
    f32 x;
    f32 z;
    f_DllField_0008345C(&place, &x, &z);
    f32 nextX;
    f32 nextZ;
    f_DllField_0008345C(&next, &nextX, &nextZ);
    work->m_frame++;
    u32 direction = f_DllField_000021A0(step->m_character);
    f32 wayX = f_DllField_00000E18(direction) * 18 + (nextX - x);
    f32 wayZ = f_DllField_00000E20(direction) * 18 + (nextZ - z);
    wayX = work->m_x + wayX;
    wayZ = work->m_z + wayZ;
    f_DllField_0008F530(&place, wayX * work->m_frame / work->m_length, wayZ * work->m_frame / work->m_length);
    f_DllField_00002118(step->m_character, &place);
    if (!f_DllField_00002120(step->m_character, 1) && f_DllField_00001F18(step->m_character, 0x10000000)) {
        f_DllField_00002128(step->m_character, 0x10000000);
    } else {
        Unk_Turn turn;
        f32 rate = Rate(work);
        f32 angle = work->m_angle * rate;
        f_DllField_000835C4(&turn, &work->m_axis, angle);
        Vec3 offset;
        f_DllField_00000B80(&offset, &turn, &work->m_offset);
        f_DllField_00001F88(step->m_character, &offset);
        if (work->m_frame < work->m_length) {
            return 2;
        }
    }
    f_DllField_00001D50(step->m_character, step->m_direction);
    f_DllField_00001D68(step->m_character, 0x40);
    f_DllField_00001AB8(step->m_character);
    f_DllField_00002100(step->m_character);
    step->NextStep();
    return 1;
}
