#include "types.h"

// savedata::FieldRockData virtual slot 5 (reset 84 Vec3f positions to -1.0f)
struct Unk_RockVec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_FieldRockData {
    void* vptr;
    Unk_RockVec3 pos[0x54];
};

//! code.bin:0x0045C38C sub_0045C38C
void sub_0045C38C(Unk_FieldRockData* self) {
    for (u32 i = 0; i < 0x54; i++) {
        self->pos[i].x = -1.0f;
        self->pos[i].y = -1.0f;
        self->pos[i].z = -1.0f;
    }
}
