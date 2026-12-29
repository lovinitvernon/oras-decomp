// file: src/DllField/field/map/f_DllField_000A1480.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllField:0x000A1480 f_DllField_000A1480 set=fpreg
struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_Quad {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};
class Unk_Rail {
public:
    virtual void vf0();
    virtual void vf4();
    virtual bool vf8(const Unk_Quad* from, Unk_Quad* to, Vec3* place, f32 a4, f32 a5, Vec3* a6, Vec3* a7, bool a8);
};
struct Unk_RailCursor {
    u32 unk_0;
    Unk_Rail* unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_Quad unk_10;
    Vec3 unk_20;
    Vec3 unk_2C;
};
struct Unk_PlaceCursor {
    u32 unk_0[4];
    Vec3 unk_10;
    u8 pad_1C[0x1C];
};
struct Unk_Walker {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u8 pad_A[0x2A];
    bool unk_34;
};
extern "C" {
void f_DllField_00078024(Unk_PlaceCursor* a0, void* a1);
void f_DllField_00078044(Unk_RailCursor* a0, void* a1);
void f_DllField_00086A0C(Unk_PlaceCursor* a0, u32 a1, u32 a2, const void* a3);
void f_DllField_0008B278(Unk_RailCursor* a0, u32 a1, u32 a2, const void* a3);
}
static bool StepR(Unk_RailCursor* cursor, Vec3* place, f32 a2, f32 a3) {
    Unk_Rail* rail = cursor->unk_4;
    Unk_Quad to;
    Vec3 a;
    Vec3 b;
    bool moved = rail->vf8(&cursor->unk_10, &to, place, a3, a2, &a, &b, false);
    if (moved) {
        cursor->unk_10 = to;
        cursor->unk_20 = a;
        cursor->unk_2C = b;
    }
    return moved;
}
extern "C" bool f_DllField_000A1480(Unk_Walker* a0, Vec3* place, f32 a1, f32 a2) {
    bool moved;
    if (a0->unk_8 == 0) {
        Unk_PlaceCursor cursor;
        f_DllField_00086A0C(&cursor, a0->unk_0, a0->unk_4, &a0->unk_8);
        cursor.unk_10.x += a1;
        cursor.unk_10.z += a2;
        if (place != 0) {
            place->x = cursor.unk_10.x;
            place->y = cursor.unk_10.y;
            place->z = cursor.unk_10.z;
        }
        moved = true;
        f_DllField_00078024(&cursor, &a0->unk_8);
    } else {
        Unk_RailCursor cursor;
        f_DllField_0008B278(&cursor, a0->unk_0, a0->unk_4, &a0->unk_8);
        moved = StepR(&cursor, place, a1, a2);
        f_DllField_00078044(&cursor, &a0->unk_8);
    }
    a0->unk_34 = !moved;
    return moved;
}
