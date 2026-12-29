// file: src/main/unsorted/f_DllUSGymWater_00000BF0__DllUSGymWater_0x00000BF0.cpp
#include "types.h"
// Names of types and fields are guesses.
typedef unsigned long long u64;
//! DllUSGymWater:0x00000BF0 f_DllUSGymWater_00000BF0
class Unk_WaterPart {
public:
    virtual ~Unk_WaterPart();
    virtual void v2();
    virtual void v3();
    virtual void End();
};
struct Unk_WaterField { u8 pad_0[0x34]; void* m_scene; };
struct Unk_WaterFile { u8 pad_0[0xC]; u8* m_data; };
struct Unk_GymWater {
    u8 pad_0[8];
    void* m_field;
    u32 unk_C;
    Unk_WaterPart* m_ground;
    Unk_WaterPart** m_walls;
    Unk_WaterPart* m_light;
    Unk_WaterPart* m_doors[3];
    Unk_WaterPart* m_views[3];
    Unk_WaterPart* m_motions[3];
    Unk_WaterPart* m_lift;
    Unk_WaterPart* m_liftMotion;
    void* m_words;
    u32 unk_4C;
    void* m_file;
    Unk_WaterPart* m_effects[10];
    u32 unk_7C;
    u32 m_wallCount;
};
extern "C" {
extern Unk_WaterFile* data_DllUSGymWater_00004B20[3];
void f_DllUSGymWater_000002B8(u32 sound, u32 frames);
Unk_WaterField* f_DllUSGymWater_00000230(void* field);
void f_DllUSGymWater_000002C0(void* scene, Unk_WaterPart* part);
void f_DllUSGymWater_000002C8(void* memory);
void f_DllUSGymWater_000002D0(void* memory);
void f_DllUSGymWater_000002D8(Unk_WaterPart* part, u32 on);
u32 f_DllUSGymWater_000002E0(void* words, u32 flag);
void f_DllUSGymWater_000002E8(void* words, u32 flag);
}
extern "C" void f_DllUSGymWater_00000BF0(Unk_GymWater* self) {
    f_DllUSGymWater_000002B8(0xA0060, 0);
    f_DllUSGymWater_000002B8(0xA006B, 0);
    void* scene = f_DllUSGymWater_00000230(self->m_field)->m_scene;
    if (self->m_lift != 0) {
        f_DllUSGymWater_000002C0(scene, self->m_lift);
    }
    for (s32 i = 0; i < 3; i++) {
        if (self->m_views[i] != 0) {
            f_DllUSGymWater_000002C0(scene, self->m_views[i]);
        }
    }
    f_DllUSGymWater_000002C0(scene, self->m_light);
    f_DllUSGymWater_000002C0(scene, self->m_ground);
    if (self->m_liftMotion != 0) {
        self->m_liftMotion->End();
        delete self->m_liftMotion;
    }
    delete self->m_lift;
    for (s32 i = 0; i < 3; i++) {
        if (self->m_motions[i] != 0) {
            self->m_motions[i]->End();
            delete self->m_motions[i];
        }
        delete self->m_views[i];
    }
    for (s32 i = 0; i < 3; i++) {
        Unk_WaterFile* file = data_DllUSGymWater_00004B20[i];
        if (file != 0 && file->m_data != 0) {
            f_DllUSGymWater_000002C8(file->m_data);
            file->m_data = 0;
        }
    }
    for (s32 i = 0; i < 3; i++) {
        delete self->m_doors[i];
    }
    delete self->m_light;
    for (u32 i = 0; i < self->m_wallCount; i++) {
        delete self->m_walls[i];
    }
    f_DllUSGymWater_000002C8(self->m_walls);
    delete self->m_ground;
    f_DllUSGymWater_000002D0(self->m_file);
    for (s32 i = 0; i < 10; i++) {
        f_DllUSGymWater_000002D8(self->m_effects[i], 0);
        delete self->m_effects[i];
    }
    if (f_DllUSGymWater_000002E0(self->m_words, 0x111) != 0) {
        f_DllUSGymWater_000002E8(self->m_words, 0x111);
    }
}
