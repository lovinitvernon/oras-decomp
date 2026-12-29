// file: src/main/unsorted/sub_003D3C3C__0x003D3C3C.cpp
#include "types.h"
// Every name is a guess.

//! 0x003D3C3C sub_003D3C3C set=fpreg
struct Unk_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_Place {
    u8 unk_0[0x38];
};
struct Unk_Info {
    u16 kind;
    u8 pad_2[0x2E];
};
struct Unk_Grid {
    u8 pad_0[0x7C];
    void* cells;
};
struct Unk_Mover {
    u32 unk_0;
    u32 flags;
    u8 pad_8[0x14];
    Unk_Vec3 facing;
    Unk_Vec3 heading;
    Unk_Vec3 lastFacing;
    Unk_Vec3 lastHeading;
    u8 pad_4C[0x70];
    Unk_Info info;
    u8 pad_EC[0x7B4];
    Unk_Grid* grid;
};
struct Unk_Hero {
    u8 pad_0[0xC];
    Unk_Mover* mover;
    u8 pad_10[0x14];
    u8 form;
};
struct Unk_Field {
    u8 pad_0[0x60];
    void* sound;
    u8 pad_64[0xA8];
    Unk_Grid* grid;
};
struct Unk_Event {
    u8 pad_0[2];
    u16 id;
    Unk_Field* field;
};
extern "C" {
extern const s16 data_00586EA8[8];
extern const s16 data_00586EB8[8];
extern const u8 data_00581C4E[8];
extern const u8 data_00581C56[8];
Unk_Hero* sub_0019C360(Unk_Field*);
void sub_003F189C(const Unk_Vec3* direction, u8* way);
void sub_003F1840(u32 way, Unk_Vec3* direction);
void sub_0019C2E8(Unk_Place*, void*, Unk_Grid*);
void sub_0019C2C8(Unk_Place*, void*, Unk_Grid*);
void sub_0019C3F0(Unk_Place*, Unk_Info*, u32);
bool sub_0019C3F8(Unk_Place*, s32, s32);
bool sub_0019C400(Unk_Place*, Unk_Place*);
bool sub_0019C408(Unk_Place*);
void sub_004DCD68(Unk_Mover*, Unk_Place*, u32*);
void sub_003DC114(void*, u32, u32, u32, u32, u32, u32);
}
static u8 GetWay(const Unk_Mover* mover) {
    u8 way;
    sub_003F189C(&mover->facing, &way);
    return way;
}
static u32 Left(u32 way) { return data_00581C56[way]; }
static u32 Right(u32 way) { return data_00581C4E[way]; }
static u32 Turn(u8 way, s32 steps) {
    u32 count = steps < 0 ? -steps : steps;
    if (steps < 0) {
        for (u32 i = 0; i < count; i++) { way = Left(way); }
    } else {
        for (u32 i = 0; i < count; i++) { way = Right(way); }
    }
    return way;
}
static s32 GetX(u32 way) { return way < 8 ? data_00586EA8[way] : 0; }
static s32 GetY(u32 way) { return way < 8 ? data_00586EB8[way] : 0; }
static bool Shift(s32 x, s32 y, Unk_Place* place) { return sub_0019C3F8(place, x, y); }
static bool Step(Unk_Place* place, u32 way) { return Shift(GetX(way), GetY(way), place); }
static bool Go(Unk_Place* place, Unk_Mover* mover, u32 way) {
    sub_0019C3F0(place, &mover->info, 1);
    return Step(place, way);
}
static bool Find(Unk_Place* from, Unk_Place* to) {
    if (!sub_0019C400(from, to)) {
        return false;
    }
    return sub_0019C408(to);
}
static void ReadGround(Unk_Mover* mover, Unk_Place* from, u32* ground) {
    Unk_Place place;
    sub_0019C2C8(&place, mover->grid->cells, mover->grid);
    if (Find(from, &place)) {
        sub_004DCD68(mover, &place, ground);
    } else {
        *ground = 0xFFFFFFFF;
    }
}
static u32 GetGround(Unk_Mover* mover, Unk_Place* from) {
    u32 ground;
    ReadGround(mover, from, &ground);
    return ground;
}
static bool Has(const Unk_Mover* mover, u32 bits) { const u32* flags = &mover->flags; return (~*flags & bits) == 0; }
static void SetHeading(Unk_Mover* mover, u32 way) {
    mover->lastHeading = mover->heading;
    sub_003F1840(way, &mover->heading);
}
static void SetFacing(Unk_Mover* mover, u32 way) {
    if (!Has(mover, 8)) {
        mover->lastFacing = mover->facing;
        sub_003F1840(way, &mover->facing);
    }
}
static void Face(Unk_Mover* mover, u32 way) {
    SetHeading(mover, way);
    SetFacing(mover, way);
}
static u8 GetKind(u32 ground) { return ground >> 24; }
static bool CanRide(const Unk_Hero* hero) {
    u8 form = hero->form;
    return form == 4 || form == 0xD || form == 0xE || form == 0xF;
}
extern "C" void sub_003D3C3C(Unk_Event* me) {
    Unk_Hero* hero = sub_0019C360(me->field);
    Unk_Mover* mover = hero->mover;
    u8 way = GetWay(mover);
    if (way >= 4) {
        for (s32 i = -1; i < 2; i += 2) {
            Unk_Place place;
            sub_0019C2E8(&place, me->field->grid->cells, me->field->grid);
            u32 next = Turn(way, i);
            Go(&place, mover, next);
            if (GetKind(GetGround(mover, &place)) == 0x3F && CanRide(hero)) {
                Face(mover, next);
                break;
            }
        }
    }
    Unk_Field* field = me->field;
    sub_003DC114(field->sound, 0x2752, 0, me->id, 0, 0, 0);
}
