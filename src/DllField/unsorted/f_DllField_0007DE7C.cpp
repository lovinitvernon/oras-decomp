// file: src/main/unsorted/f_DllField_0007DE7C.cpp
#include "types.h"
struct Unk_World {
    u8 unk_0[0x2D4];
    u8 events[0xC1C];
    u8 bag[0x11AB0];
    u8 player[0x7A0];
    u8 flags[0x3990];
    u8 badges[0x4];
};
struct Unk_Place {
    u8 unk_0[0xC];
    u16 number;
};
struct Unk_Game {
    const void* Player() const { return world->player; }
    Unk_World* World() const { return world; }
    const Unk_Place* Place() const { return place; }
    u16 Number() const { return place->number; }
    Unk_World* world;
    u8 unk_4[0x10];
    void* team;
    u8 unk_18[0x10];
    Unk_Place* place;
    u8 unk_2C[0x158];
    void* roster;
};
struct Unk_Field {
    u8 unk_0[0x1C];
    Unk_Game* game;
};
struct Unk_Info {
    u8 unk_0[0x78];
    u16 place;
    u32 kind;
    u8 menu;
    u8 mode;
    u8 unk_82[0xA];
    u16 number;
    u16 item;
    u8 unk_90;
    u8 form;
    u8 egg;
    u8 level;
    u8 shape;
    u8 unk_95[3];
    s32 money;
    u8 rank;
    u16 count;
    u32 has_item : 1;
    u32 asked : 1;
    u32 blocked : 1;
    u32 second : 1;
    u32 event : 1;
    u32 bike : 1;
    u32 bike_a : 1;
    u32 bike_b : 1;
    u32 can_move : 1;
    u32 unk_9 : 10;
    u32 shows : 1;
    u32 rest : 12;
};
extern "C" s32 f_DllField_00001058(const void* player);
extern "C" u8 f_DllField_00001068(Unk_Game* game);
extern "C" bool f_DllField_000E5564(Unk_Info* info, Unk_Field* field);
extern "C" bool f_DllField_00000D88(void* flags, u32 id);
extern "C" u32 f_DllField_00002C30(void* badges);
extern "C" bool f_DllField_00001060(void* events, u32 id, u32 count, u32 none);
extern "C" u32 f_DllField_000042E0(void* bag);
extern "C" u32 f_DllField_000042E8(void* bag);
extern "C" u16 f_DllField_000042F0(void* roster);
extern "C" u32 f_DllField_000042F8(void* team, u32 kind);
extern "C" void* f_DllField_000010A8(void* team, u32 at);
extern "C" u16 f_DllField_00000B40(void* pokemon);
extern "C" u16 f_DllField_000025C0(void* pokemon);
extern "C" u8 f_DllField_00001038(void* pokemon);
extern "C" u8 f_DllField_00001548(void* pokemon);
extern "C" u8 f_DllField_00004300(void* pokemon);
extern "C" void f_DllField_0009A900(Unk_Info* info, u32 seed);
extern "C" u8 f_DllField_00001000(void* pokemon);
//! DllField:0x0007DE7C f_DllField_0007DE7C
extern "C" void f_DllField_0007DE7C(Unk_Info* info, Unk_Field* field, u8 mode, u32 kind, u8 menu, u32 seed) {
    Unk_Game* game = field->game;
    const Unk_Place* place = game->place;
    Unk_World* world = game->world;
    const void* player = world->player;
    info->place = place->number;
    info->kind = kind;
    info->menu = menu;
    info->mode = mode;
    info->money = f_DllField_00001058(player);
    info->rank = f_DllField_00001068(game);
    if (info->mode == 1) {
        info->second = 1;
    }
    if (menu == 5 || menu == 6 || menu == 7) {
        info->asked = 1;
    }
    info->can_move = f_DllField_000E5564(info, field);
    info->has_item = f_DllField_00000D88(game->world->flags, 0xAA0);
    if (f_DllField_00002C30(game->world->badges) == 0) {
        info->blocked = 1;
    } else {
        info->blocked = 0;
    }
    info->event = f_DllField_00001060(game->world->events, 0x278, 1, 0);
    info->bike = f_DllField_000042E0(game->world->bag);
    u32 bike = f_DllField_000042E8(game->world->bag);
    if (bike == 1) {
        info->bike_a = 1;
    } else if (bike == 2) {
        info->bike_b = 1;
    }
    info->count = f_DllField_000042F0(field->game->roster);
    if (info->count > 0x14) {
        info->count = 0x14;
    }
    void* team = game->team;
    u32 at = f_DllField_000042F8(team, 1);
    if (at != 6) {
        void* pokemon = f_DllField_000010A8(team, at);
        info->number = f_DllField_00000B40(pokemon);
        info->item = f_DllField_000025C0(pokemon);
        info->egg = f_DllField_00001038(pokemon);
        info->form = f_DllField_00001548(pokemon);
        info->level = f_DllField_00004300(pokemon);
        f_DllField_0009A900(info, seed);
        if (info->blocked || info->shows) {
            info->shape = f_DllField_00001000(pokemon);
        }
    }
}
