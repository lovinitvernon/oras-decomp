// file: src/main/unsorted/77E7C.cpp
//! DllField:0x00077E7C f_DllField_00077E7C set=fpreg
#include "Vec3.h"

// Guessed fields for the two movement modes.
struct PathPoint { u32 values[4]; };
struct Rail {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool GetPosition(const PathPoint*, u32, Vec3*, Vec3*, Vec3*, bool);
};
struct Cursor {
    u32 unknown;
    Rail* rail;
    u32 reserved[2];
    PathPoint point;
    Vec3 position, direction;
};
struct Movement {
    u16 mode;
    u8 unknown[30];
    Vec3 position;
};
struct PositionVector {
    u32 unknown;
    u32 map;
    u32 index;
    Movement movement;
};
extern "C" void f_DllField_0008B278(Cursor*, u32, u32, const Movement*);
extern "C" void f_DllField_000915C8(Movement*, const Vec3*);

static bool Resolve(Cursor* cursor, Vec3* position) {
    Rail* rail = cursor->rail;
    return rail->GetPosition(&cursor->point, 0, position, 0, 0, false);
}

// Copy free movement directly, or resolve a rail coordinate to a position.
extern "C" bool f_DllField_00077E7C(PositionVector* self, const Movement* source) {
    bool ok = true;
    if (source->mode == 0) {
        self->movement = *source;
    } else if (source->mode == 1) {
        Cursor cursor;
        f_DllField_0008B278(&cursor, self->map, self->index, source);
        Vec3 position;
        ok = Resolve(&cursor, &position);
        if (ok)
            f_DllField_000915C8(&self->movement, &position);
    }
    return ok;
}
