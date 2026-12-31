// file: src/main/unsorted/f_DllUSGymFlight_0000035C.cpp
#include "types.h"
// Moves the gym's flying player on when the place or the way has changed since the last step.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include <math.h>
struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_FlightPlayer {
    u8 pad_0[0xC];
    void* mover;
};
struct Unk_FlightField;
struct Unk_FlightRoute {
    u32 map;
    u32 unk_4;
    s32 next;
    s32 now;
};
struct Unk_FlightGym {
    u32 unk_0;
    Unk_FlightField* unk_4;
    Unk_FlightField* field;
    u8 pad_C[8];
    u32 state;
    u8 busy;
    u8 moving;
    u8 pad_1A[0x9E];
    Unk_FlightRoute* route;
    u32 unk_BC;
    u32 stage;
    u8 pad_C4[0x1C];
    Vec3 place;
    u32 unk_EC;
    u8 kind;
    u8 step;
    u8 way;
};
extern "C" {
extern const s32 (*const* const data_DllUSGymFlight_0000BC4C[])[8];
Unk_FlightPlayer* f_DllUSGymFlight_00000180(Unk_FlightField* field);
bool f_DllUSGymFlight_00000188(void* mover);
void f_DllUSGymFlight_00000190(void* mover, Vec3* place);
u32 f_DllUSGymFlight_00000198(void* mover);
void f_DllUSGymFlight_000001A0(u32 sound, u32 a, s32 b, u32 c);
void f_DllUSGymFlight_00000F2C(Unk_FlightGym* self);
void f_DllUSGymFlight_00001124(Unk_FlightGym* self);
u8 f_DllUSGymFlight_00001248(Unk_FlightGym* self);
void f_DllUSGymFlight_00001408(Unk_FlightGym* self);
void f_DllUSGymFlight_00001C14(Unk_FlightGym* self);
}
static Vec3 Minus(const Vec3& a, const Vec3& b) {
    Vec3 by = {a.x - b.x, a.y - b.y, a.z - b.z};
    return by;
}
static f32 Distance(const Vec3& a, const Vec3& b) {
    Vec3 by = Minus(a, b);
    return sqrtf(by.x * by.x + by.y * by.y + by.z * by.z);
}
static void TakeWay(Unk_FlightGym* self) {
    Unk_FlightRoute* route = self->route;
    u32 way = f_DllUSGymFlight_00000198(f_DllUSGymFlight_00000180(self->field)->mover);
    s32 at = route->next == -1 ? route->now : route->next;
    route->next = at;
    const s32 (*const* map)[8] = data_DllUSGymFlight_0000BC4C[route->map];
    const s32 (*rows)[8] = map != 0 ? map[at] : 0;
    route->now = at;
    route->next = rows[self->stage][way];
}
static void Start(Unk_FlightGym* self) {
    f_DllUSGymFlight_00001C14(self);
    f_DllUSGymFlight_00001124(self);
    self->moving = 1;
    f_DllUSGymFlight_000001A0(0xA016D, 0, -1, 0);
    self->step++;
}
//! DllUSGymFlight:0x0000035C f_DllUSGymFlight_0000035C
extern "C" void f_DllUSGymFlight_0000035C(Unk_FlightGym* self) {
    Unk_FlightPlayer* player = f_DllUSGymFlight_00000180(self->unk_4);
    if (self->state != 5 || player == 0 || self->busy) {
        return;
    }
    void* mover = f_DllUSGymFlight_00000180(self->field)->mover;
    if (self->step != 1) {
        return;
    }
    f_DllUSGymFlight_00000F2C(self);
    f_DllUSGymFlight_00001408(self);
    if (f_DllUSGymFlight_00000188(mover)) {
        Vec3 place;
        f_DllUSGymFlight_00000190(mover, &place);
        if (Distance(place, self->place) != 0.0f) {
            return;
        }
        if (f_DllUSGymFlight_00000198(mover) == self->way) {
            return;
        }
        self->kind = f_DllUSGymFlight_00001248(self);
        if (self->kind != 1) {
            return;
        }
        if (self->route != 0) {
            TakeWay(self);
        } else {
            self->step = 0;
            return;
        }
        if (self->route == 0) {
            self->step = 0;
            return;
        }
        if (self->route->next != -1) {
            Start(self);
        }
    } else {
        Vec3 place;
        f_DllUSGymFlight_00000190(mover, &place);
        if (Distance(place, self->place) == 0.0f) {
            return;
        }
        self->kind = f_DllUSGymFlight_00001248(self);
        if (self->kind != 1 || self->route == 0) {
            return;
        }
        TakeWay(self);
        if (self->route == 0) {
            return;
        }
        if (self->route->next == -1) {
            self->step = 0;
            return;
        }
        Start(self);
    }
}
