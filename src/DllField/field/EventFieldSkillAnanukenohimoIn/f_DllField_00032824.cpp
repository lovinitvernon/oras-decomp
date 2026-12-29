// file: src/DllField/field/EventFieldSkillAnanukenohimoIn/f_DllField_00032824.cpp
// The same shape as DllField:0x00030FE8 with other constants or offsets; type and field names are guesses.
#include "types.h"

//! DllField:0x00032824 f_DllField_00032824 set=fpreg
struct Unk_Place { u32 x, y, z; };
struct Unk_Angle {
    f32 value;
    Unk_Angle() {}
    Unk_Angle(const Unk_Angle& from) { value = from.value; }
};
struct Unk_View {
    u8 unk_0; Unk_Place eye; Unk_Place target; Unk_Angle angle; Unk_Angle unk_20; u8 unk_24; u8 unk_25;
    Unk_View() : unk_24(0), unk_25(0) {}
    Unk_View(const Unk_View& from) : unk_0(from.unk_0), eye(from.eye), target(from.target), angle(from.angle), unk_20(from.unk_20), unk_24(from.unk_24), unk_25(from.unk_25) {}
};
struct Unk_Move { u16 unk_0; u16 frames; u8 unk_4; f32 unk_8; u8 unk_C; };
struct Unk_Camera { Unk_View from; Unk_View to; };
struct Unk_Field { u8 pad_0[0x20]; u8* unk_30; };
struct Unk_Player { u8 pad_0[0xE54]; s8 unk_E54; };
struct Unk_Body { u8 pad_0[0x100]; Unk_Player* player; };
struct Unk_Game { u8 pad_0[0x48]; Unk_Body* body; };
extern "C" {
void f_DllField_00001C18(Unk_Camera* camera, Unk_View* view);
Unk_Player* f_DllField_000E5D98(Unk_Body* body);
bool f_DllField_0008747C(Unk_Player* player);
void f_DllField_00000E68(void* to, const void* from, u32 size);
void f_DllField_00001C20(Unk_Camera* camera, const Unk_Move* move);
}
extern "C" void f_DllField_00032824(Unk_Field* me, Unk_Game* game) {
    Unk_Camera* camera = reinterpret_cast<Unk_Camera*>(me->unk_30 + 0x1A4);
    Unk_View now;
    f_DllField_00001C18(camera, &now);
    Unk_View next(now);
    if (f_DllField_000E5D98(game->body)->unk_E54 != -1 && f_DllField_0008747C(f_DllField_000E5D98(game->body))) {
        f_DllField_00000E68(&next, &now, 0x26);
    } else {
        next.angle.value = 25.0f;
    }
    Unk_Move move;
    move.unk_0 = 0;
    move.frames = 0x1E;
    move.unk_4 = 1;
    move.unk_C = 0;
    move.unk_8 = 0.0f;
    f_DllField_00000E68(&camera->from, &now, 0x26);
    f_DllField_00000E68(&camera->to, &next, 0x26);
    f_DllField_00001C20(camera, &move);
}
