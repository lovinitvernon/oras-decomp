// file: src/main/unsorted/f_DllFieldEventPlayer_00000B08__DllFieldEventPlayer_0x00000B08.cpp
#include "types.h"
// The classes, their fields and every name here are guesses: only the offsets are the game's.

//! DllFieldEventPlayer:0x00000B08 f_DllFieldEventPlayer_00000B08
struct Unk_Model;
class Unk_Player {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual void SetForm(u32 form, u32 a2);
    u8 pad_4[8];
    Unk_Model* model;
    u8 pad_10[0x14];
    u8 state;
};
struct Vec3 { f32 x, y, z; };
struct Unk_GridPosition { u32 unk_0[0xE]; };
struct Unk_RailPosition { u32 unk_0[0xE]; };
struct Unk_Map { u8 pad_0[0x7C]; void* grid; };
struct Unk_Field { u8 pad_0[0x10C]; Unk_Map* map; };
struct Unk_Game { u8 pad_0[0x48]; Unk_Field* field; };
struct Unk_CameraTarget { u8 pad_0[8]; Vec3 place; };
struct Unk_Camera {
    Unk_CameraTarget* GetTarget() { return &target; }
    u8 pad_0[0xC2C];
    Unk_CameraTarget target;
};
struct Unk_SitEvent {
    u8 pad_0[0x18];
    u32 step;
    Unk_Player* player;
    u8 direction;
};
extern "C" {
u8 f_DllFieldEventPlayer_00000190(Unk_Model*);
void f_DllFieldEventPlayer_00000198(Unk_Player*, u32, u32);
void f_DllFieldEventPlayer_000001A0(Unk_Player*);
void f_DllFieldEventPlayer_000001A8(Unk_Model*, u32, u32);
void f_DllFieldEventPlayer_00000210(Unk_Player*, u32);
u32 f_DllFieldEventPlayer_00000218(Unk_Model*);
void f_DllFieldEventPlayer_00000220(Unk_GridPosition*, void*, Unk_Map*);
void f_DllFieldEventPlayer_00000228(Unk_Model*, u8, Unk_GridPosition*, u32);
void f_DllFieldEventPlayer_00000230(Unk_Model*, Unk_GridPosition*);
u32 f_DllFieldEventPlayer_00000238(u8);
Unk_Camera* f_DllFieldEventPlayer_00000240(Unk_Field*);
void f_DllFieldEventPlayer_00000248(Unk_RailPosition*, void*, Unk_Map*);
void f_DllFieldEventPlayer_00000250(Unk_Model*);
u32 f_DllFieldEventPlayer_00000258(Unk_GridPosition*, Unk_RailPosition*);
u32 f_DllFieldEventPlayer_00000260(Unk_Model*, Unk_RailPosition*, Unk_RailPosition*);
u32 f_DllFieldEventPlayer_00000268(Unk_RailPosition*, Vec3*);
void f_DllFieldEventPlayer_00000270(Unk_CameraTarget*, u32, const Vec3*);
void f_DllFieldEventPlayer_00000278(Unk_Model*, Unk_GridPosition*);
void f_DllFieldEventPlayer_00000280(Unk_Model*, Unk_GridPosition*, u32*);
u32 f_DllFieldEventPlayer_00000288(u32, u8*);
void f_DllFieldEventPlayer_00000290(Unk_Player*);
void f_DllFieldEventPlayer_00000298(Unk_CameraTarget*, u32);
}
static void Follow(Unk_CameraTarget* target, Unk_GridPosition* position, Unk_Map* map, Unk_Model* model) {
    Unk_RailPosition from;
    f_DllFieldEventPlayer_00000248(&from, map->grid, map);
    Unk_RailPosition to;
    f_DllFieldEventPlayer_00000248(&to, map->grid, map);
    f_DllFieldEventPlayer_00000250(model);
    Vec3 place;
    Vec3 found;
    if (f_DllFieldEventPlayer_00000258(position, &from) && f_DllFieldEventPlayer_00000260(model, &from, &to) && f_DllFieldEventPlayer_00000268(&to, &found)) {
        place = found;
    } else {
        place = target->place;
    }
    f_DllFieldEventPlayer_00000270(target, 1, &place);
}
extern "C" bool f_DllFieldEventPlayer_00000B08(Unk_SitEvent* self, Unk_Game* game) {
    Unk_Player* player = self->player;
    Unk_Field* field = game->field;
    Unk_Model* model = player->model;
    Unk_Map* map = field->map;
    switch (self->step) {
    case 0:
        player->SetForm(f_DllFieldEventPlayer_00000190(model), 0);
        f_DllFieldEventPlayer_00000210(self->player, 1);
        self->step++;
    case 1:
        if (f_DllFieldEventPlayer_00000218(model)) {
            Unk_GridPosition position;
            f_DllFieldEventPlayer_00000220(&position, map->grid, map);
            f_DllFieldEventPlayer_00000228(model, self->direction, &position, 1);
            f_DllFieldEventPlayer_00000230(model, &position);
            f_DllFieldEventPlayer_000001A8(model, 0x101, f_DllFieldEventPlayer_00000238(self->direction));
            Unk_CameraTarget* target = &f_DllFieldEventPlayer_00000240(field)->target;
            Follow(target, &position, map, model);
            self->step++;
        }
        break;
    case 2:
        if (f_DllFieldEventPlayer_00000218(model)) {
            f_DllFieldEventPlayer_00000198(self->player, 9, 1);
            Unk_GridPosition position;
            f_DllFieldEventPlayer_00000220(&position, map->grid, map);
            f_DllFieldEventPlayer_00000278(model, &position);
            u32 attribute;
            f_DllFieldEventPlayer_00000280(model, &position, &attribute);
            u8 direction;
            if (f_DllFieldEventPlayer_00000288(attribute, &direction)) {
                f_DllFieldEventPlayer_000001A8(model, 0x89, direction);
            }
            self->step++;
        }
        break;
    case 3:
        if (player->state == 9 && f_DllFieldEventPlayer_00000218(model)) {
            f_DllFieldEventPlayer_00000290(self->player);
            f_DllFieldEventPlayer_000001A0(self->player);
            f_DllFieldEventPlayer_00000298(f_DllFieldEventPlayer_00000240(field)->GetTarget(), 2);
            return true;
        }
        break;
    }
    return false;
}
