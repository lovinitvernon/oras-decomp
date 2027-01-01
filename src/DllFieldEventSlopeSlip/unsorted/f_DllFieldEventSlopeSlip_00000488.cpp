// file: src/main/unsorted/f_DllFieldEventSlopeSlip_00000488.cpp
//! DllFieldEventSlopeSlip:0x00000488 f_DllFieldEventSlopeSlip_00000488
#include "types.h"
// Types and field names are guesses.
struct Motion { u16 id; u8 direction; u8 count; };
struct Slide {
    u32 unknown[7]; void* player; Motion motion; u8 direction;
    void* place; int steps; u16 flags; u16 motionId; int started;
};
extern "C" {
bool f_DllFieldEventSlopeSlip_000001C8(void*);
bool f_DllFieldEventSlopeSlip_000001D0(void*);
void* f_DllFieldEventSlopeSlip_00000188(void*);
bool f_DllFieldEventSlopeSlip_000001D8(void*);
int f_DllFieldEventSlopeSlip_00000218(void*);
void f_DllFieldEventSlopeSlip_00000198(u32, int, int);
bool f_DllFieldEventSlopeSlip_00000220(void*);
u8 f_DllFieldEventSlopeSlip_00000228(u8);
void f_DllFieldEventSlopeSlip_000001F0(void*, Motion*, int);
void f_DllFieldEventSlopeSlip_000001E8(u32, int, int, int);
void f_DllFieldEventSlopeSlip_000001F8(void*, int, int);
void f_DllFieldEventSlopeSlip_00000200(int, int, int);
}
bool f_DllFieldEventSlopeSlip_00000488(Slide* self) {
    if (!f_DllFieldEventSlopeSlip_000001C8(self->player) || !f_DllFieldEventSlopeSlip_000001D0(self->player)) return false;
    void* state = f_DllFieldEventSlopeSlip_00000188(self->player);
    if (!f_DllFieldEventSlopeSlip_000001D8(state) && f_DllFieldEventSlopeSlip_00000218(state) == 9) {
        f_DllFieldEventSlopeSlip_00000198(0xa0061, 0, -1);
        return true;
    }
    if (!self->started && f_DllFieldEventSlopeSlip_00000220(self->place)) {
        self->motion.id = 0xef;
        self->motion.direction = f_DllFieldEventSlopeSlip_00000228(self->direction);
        self->motion.count = 1;
        f_DllFieldEventSlopeSlip_000001F0(self->player, &self->motion, 1);
        self->started = 1;
    } else {
        if (self->steps <= 0) f_DllFieldEventSlopeSlip_000001E8(0xa0061, 0, -1, 0);
        self->motion.id = self->motionId;
        self->motion.count = 1;
        self->motion.direction = self->direction;
        f_DllFieldEventSlopeSlip_000001F0(self->player, &self->motion, 1);
        ++self->steps;
        f_DllFieldEventSlopeSlip_000001F8(self->player, 14, 4);
        if (self->steps > 40) {
            f_DllFieldEventSlopeSlip_00000200(0, 0, 0);
            return true;
        }
    }
    return false;
}
