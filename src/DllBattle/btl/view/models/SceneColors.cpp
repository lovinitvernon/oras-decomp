#include "types.h"
#include "Unk_Vector3.h"

// Gives a thing of the battle scene its colour, on request only half as far from white (guesses).

struct Unk_Shape {
    u8 unk_0[0x40];
    Vec3 color;
    u8 colored;
};

static void SetColor(Unk_Shape* me, Vec3 color) {
    u8 on = 1;
    me->color = color;
    me->colored = on;
}

//! DllBattle:0x000299C8 f_DllBattle_000299C8 set=fpreg
extern "C" void f_DllBattle_000299C8(Unk_Shape* me, const Vec3* color, u32 light) {
    if (light) {
        Unk_Vector3 now(1.0f - (1.0f - color->x) * 0.5f, 1.0f - (1.0f - color->y) * 0.5f,
                        1.0f - (1.0f - color->z) * 0.5f);
        SetColor(me, now);
    } else {
        SetColor(me, *color);
    }
}

//! DllBattle:0x0003360C f_DllBattle_0003360C set=fpreg
extern "C" void f_DllBattle_0003360C(Unk_Shape* me, const Vec3* color, u32 light) {
    if (light) {
        Unk_Vector3 now(1.0f - (1.0f - color->x) * 0.5f, 1.0f - (1.0f - color->y) * 0.5f,
                        1.0f - (1.0f - color->z) * 0.5f);
        SetColor(me, now);
    } else {
        SetColor(me, *color);
    }
}

//! DllBattle:0x000CF71C f_DllBattle_000CF71C set=fpreg
extern "C" void f_DllBattle_000CF71C(Unk_Shape* me, const Vec3* color, u32 light) {
    if (light) {
        Unk_Vector3 now(1.0f - (1.0f - color->x) * 0.5f, 1.0f - (1.0f - color->y) * 0.5f,
                        1.0f - (1.0f - color->z) * 0.5f);
        SetColor(me, now);
    } else {
        SetColor(me, *color);
    }
}
