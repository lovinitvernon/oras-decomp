// file: src/main/unsorted/f_DllField_000DA9DC__DllField_0x000DA9DC.cpp
#include "types.h"
#include "Unk_Vector3.h"
// Class names that are an address are the game's functions; every other name is a guess.
typedef unsigned long long u64;

//! DllField:0x000DA9DC f_DllField_000DA9DC set=fpreg
struct Unk_RailPlace {
    u32 unk_0[5];
};
struct Unk_Collision {
    u8 pad_0[0x7C];
    void* unk_7C;
};
struct Unk_MapPart {
    u8 pad_0[0xAC];
    Unk_Collision* unk_AC;
};
struct Unk_FloorWork {
    u8 pad_0[0xC];
    s32 unk_C;
    u8 pad_10[0x4];
    u32 unk_14;
    u8 pad_18[0x168];
    u32 unk_180;
};
class Unk_Listener {
public:
    virtual u32 Before(void* rail, Unk_FloorWork* work);
    virtual u32 After(void* rail, Unk_FloorWork* work);
};
struct Unk_FloorFinder {
    u8 pad_0[0xC];
    f32 height;
    u8 pad_10[0x20];
    u16 count;          // 0x30
    u8 pad_32[0x12];
    Unk_MapPart** maps; // 0x44
    u8 pad_48[4];
    u8 walls[0x7C];     // 0x4C
    Unk_Listener* listener; // 0xC8
};
extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00001120(Unk_MapPart* map);
u32 f_DllField_00001DE0(Unk_MapPart* map);
void f_DllField_00005A88(Unk_FloorWork* work);
void* f_DllField_00001118(Unk_MapPart* map);
s32 f_DllField_0008B6DC(void* rail);
void f_DllField_0008B67C(void* rail, Unk_RailPlace* out);
s32 f_DllField_00001150(void* a0, const Unk_RailPlace* place);
void f_DllField_0006872C(void* a0, Unk_MapPart* map, Unk_FloorWork* work, const Vec3* down, Unk_MapPart* from, void* part,
                         void* rail, f32 height);
}

static inline void Stand(Unk_MapPart* map, Unk_FloorWork* work, void* rail) {
    Unk_Collision* walls = map->unk_AC;
    void* rails = walls->unk_7C;
    Unk_RailPlace place;
    work->unk_14 = 0;
    f_DllField_0008B67C(rail, &place);
    s32 found = f_DllField_00001150(rails, &place);
    if (found != -1) {
        work->unk_C = found;
        work->unk_180 |= 1;
    }
}
static inline void Check(void* a0, Unk_MapPart* map, Unk_FloorWork* work, void* rail, const Vec3* down, f32 height) {
    void* part = f_DllField_00001118(map);
    switch (f_DllField_0008B6DC(rail)) {
    case 0:
        f_DllField_0006872C(a0, map, work, down, map, part, rail, height);
        break;
    default:
        Stand(map, work, rail);
        break;
    }
}
extern "C" u32 f_DllField_000DA9DC(Unk_FloorFinder* self, void* rail, Unk_FloorWork* work, u32 listen) {
    Unk_Vector3 down(0.0f, -1.0f, 0.0f);
    if (listen != 0 && self->listener != 0) {
        switch (self->listener->Before(rail, work)) {
        case 0:
            break;
        case 1:
            return 1;
        case 2:
            return 0;
        default:
            f_DllField_00000330(0, 0, 0);
            break;
        }
    }
    work->unk_180 = 0;
    for (s32 i = 0; i < self->count; i++) {
        if (f_DllField_00001120(self->maps[i]) == 0) {
            continue;
        }
        if (f_DllField_00001DE0(self->maps[i]) != 4) {
            continue;
        }
        f_DllField_00005A88(work);
        Check(self->walls, self->maps[i], work, rail, &down, self->height);
        if (work->unk_180 & 1) {
            if (listen != 0 && self->listener != 0) {
                switch (self->listener->After(rail, work)) {
                case 0:
                    break;
                case 1:
                    return 1;
                case 2:
                    return 0;
                default:
                    f_DllField_00000330(0, 0, 0);
                    break;
                }
            }
            return 1;
        }
    }
    return 0;
}
