// file: src/DllField/field/mmodel/actions/f_DllField_00046580.cpp
// The same shape as DllField:0x00045E68 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllField:0x00046580 f_DllField_00046580
struct Unk_Vec3 { f32 x; f32 y; f32 z; };
struct Unk_Vector3 : Unk_Vec3 { Unk_Vector3(f32 ax, f32 ay, f32 az); };
struct Unk_Step {
    void* character; u8 pad_4[8]; s32 step;
    void Skip(s32 by) {
        if (step + by >= 0) {
            step += by;
        }
    }
};
extern "C" void f_DllField_00001F78(void* character, Unk_Vec3* at);
extern "C" void f_DllField_00002130(void* character, const Unk_Vec3* at, Unk_Vec3* turn, Unk_Vec3* move, Unk_Vec3* wall);
extern "C" void f_DllField_00081B60(Unk_Step* me, Unk_Vec3* to, const Unk_Vec3* from);
extern "C" void f_DllField_00001F88(void* character, const Unk_Vec3* turn);
extern "C" void f_DllField_00081718(Unk_Step* me, u32 on, const Unk_Vec3* a, const Unk_Vec3* b, const Unk_Vec3* c, u32 none);
extern "C" void f_DllField_00001F00(void* character, u32 motion);
extern "C" void f_DllField_00000C68(void* character, const Unk_Vec3& speed);
extern "C" void f_DllField_00000C70(void* character, const Unk_Vec3& speed);
static inline f32 Length(const Unk_Vec3& v) { return __sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
extern "C" s32 f_DllField_00046580(Unk_Step* me) {
    Unk_Vec3 at;
    f_DllField_00001F78(me->character, &at);
    Unk_Vec3 wall;
    Unk_Vec3 turn;
    Unk_Vec3 move;
    f_DllField_00002130(me->character, &at, &turn, &move, &wall);
    const Unk_Vec3& way = move;
    if (Length(way) > 1.0f) {
        f_DllField_00081B60(me, &turn, &turn);
        f_DllField_00001F88(me->character, &turn);
        f_DllField_00081718(me, 1, &move, &wall, &way, 0);
        f_DllField_00001F00(me->character, 0x2D);
    } else {
        f_DllField_00000C68(me->character, Unk_Vector3(0.0f, 0.0f, 0.0f));
        f_DllField_00000C70(me->character, Unk_Vector3(0.0f, 0.0f, 0.0f));
        f_DllField_00001F00(me->character, 0x0);
        me->Skip(2);
    }
    return 1;
}
