// file: src/main/unsorted/f_DllField_00040F3C__DllField_0x00040F3C.cpp
#include "types.h"
// Finds a way over the map for a character and gives the last step. Names are guesses; only the offsets are the game's.
struct Unk_Pair { s32 x; s32 z; Unk_Pair() {} Unk_Pair(s32 a, s32 b) : x(a), z(b) {} };
struct Unk_Line { Unk_Pair from; Unk_Pair to; };

struct Unk_Grid { u32 unk_0[14]; };
struct Unk_Map { u8 unk_0[0x7C]; void* holder; };
struct Unk_Step { u8 unk_0[0x10]; u8 move; Unk_Step* next; };
struct Unk_Finder { u8 unk_0[0x34]; Unk_Step* first; };
struct Unk_System { u8 unk_0[0x18]; Unk_Map* map; u8 unk_1C[0x3B04]; Unk_Finder* finder; u32 table; u8* steps; };
struct Unk_Character { u8 unk_0[0x8B4]; Unk_System* system; };
struct Unk_Walker { Unk_Character* character; };
struct Unk_Field { u8 unk_0[0x14]; u32 height; };
struct Unk_Ctx { u8 unk_0[0x18]; Unk_Field* field; };
extern "C" Unk_Ctx* f_DllField_00001048();
extern "C" void f_DllField_0008F6EC(Unk_Grid* out, void* holder, Unk_Map* map);
extern "C" void f_DllField_00000DC0(Unk_Character*, Unk_Grid* out);
extern "C" void f_DllField_0008A7D8(Unk_Grid* grid, s32* x, s32* z);
extern "C" u32 f_DllField_000013E8(Unk_Character*);
extern "C" void f_DllField_00001FA8(Unk_Pair* size, Unk_Pair* from, Unk_Pair* to, Unk_Pair* start);
extern "C" void f_DllField_00001FB0(Unk_System*);
extern "C" void f_DllField_00001FB8(Unk_System*, Unk_Map*, Unk_Pair* size, Unk_Pair* start, u32 direction, u32 height, u32 table);
extern "C" void f_DllField_00001FC0(Unk_System*, Unk_Grid*, Unk_Pair* size, Unk_Pair* start, u32 direction, u32 height, u32 table);
extern "C" void f_DllField_00001FC8(Unk_Finder*, Unk_Pair size, Unk_Pair start, Unk_Pair from, Unk_Pair to, u32 table);
extern "C" u32 f_DllField_00001FD0(Unk_Finder*, u32, u32);
extern "C" bool f_DllField_00001FD8(const Unk_Finder*);
//! DllField:0x00040F3C f_DllField_00040F3C set=fpreg
static u32 GetHeight(const Unk_Ctx* ctx) {
    return ctx->field->height;
}
static Unk_Pair Square(const s32& side) {
    return Unk_Pair(side, side);
}
extern "C" u32 f_DllField_00040F3C(Unk_Walker* me, s32 fromX, s32 fromZ, s32 toX, s32 toZ, u32 near) {
    Unk_Character* character = me->character;
    Unk_System* system = character->system;
    Unk_Ctx* ctx = f_DllField_00001048();
    Unk_Map* map = character->system->map;
    Unk_Grid grid;
    f_DllField_0008F6EC(&grid, map->holder, map);
    f_DllField_00000DC0(character, &grid);
    s32 x;
    s32 z;
    f_DllField_0008A7D8(&grid, &x, &z);
    Unk_Pair size = Square(near != 0 ? 3 : 7);
    Unk_Pair from(fromX, fromZ);
    Unk_Pair to(toX, toZ);
    Unk_Pair start(-1, -1);
    u32 direction = f_DllField_000013E8(character);
    if (near != 0) {
        start.x = x - 1;
        start.z = z - 1;
    } else {
        f_DllField_00001FA8(&size, &from, &to, &start);
    }
    f_DllField_00001FB0(system);
    u8* steps = system->steps;
    u32 table = system->table;
    Unk_Finder* finder = system->finder;
    if (near != 0) {
        f_DllField_00001FB8(system, map, &size, &start, direction, 0, table);
    } else {
        f_DllField_00001FC0(system, &grid, &size, &start, direction, GetHeight(ctx), table);
    }
    f_DllField_00001FC8(finder, size, start, from, to, table);
    if (near != 0) {
        return f_DllField_00001FD0(finder, 1, 1);
    }
    bool found = f_DllField_00001FD8(finder);
    u32 count = 0;
    if (!found) {
        return 9;
    }
    const Unk_Step* step = finder->first;
    do {
        steps[count] = step->move;
        step = step->next;
        count++;
    } while (step->next != 0);
    return steps[count - 1];
}
