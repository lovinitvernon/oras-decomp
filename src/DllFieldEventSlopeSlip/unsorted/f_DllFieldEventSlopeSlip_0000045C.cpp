// file: src/main/unsorted/f_DllFieldEventSlopeSlip_0000045C.cpp
//! DllFieldEventSlopeSlip:0x0000045C f_DllFieldEventSlopeSlip_0000045C
#include "types.h"
// Types and field names are guesses.
struct Place { u32 unknown[3]; void* model; };
extern "C" Place* f_DllFieldEventSlopeSlip_00000180(void*);
struct SlipEvent {
    u32 unknown[6]; void* field; void* model; u32 state; u8 direction; Place* place;
    void start(u8 dir) {
        place = f_DllFieldEventSlopeSlip_00000180(field);
        model = place->model;
        direction = dir;
    }
};
void f_DllFieldEventSlopeSlip_0000045C(SlipEvent* event, void* field, u8 direction) {
    event->field = field;
    event->start(direction);
}
