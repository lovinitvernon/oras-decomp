//! DllFieldEventContactEncount:0x00000180 f_DllFieldEventContactEncount_00000180
#include "types.h"
// Types and field names are guesses.
struct Vec { float x, y, z; Vec() {} };
struct Params { u32 a, b, c, d; u16 id; };
struct Encounter {
    u32 unknown[6]; u16 id; u32 state[2]; Vec position; void* actor; void* field;
    Params params; float distance;
};
extern "C" void f_DllFieldEventContactEncount_000001E0(void*, int);
struct Options { u16 id; const Params* params; float distance; };
void f_DllFieldEventContactEncount_00000180(Encounter* self, const Vec& position, void* actor, void* field, Options options) {
    float distance = options.distance;
    const Params& params = *options.params;
    float x = position.x, y = position.y, z = position.z;
    self->position.x = x;
    self->position.y = y;
    self->position.z = z;
    self->actor = actor;
    self->field = field;
    self->id = options.id;
    self->params.a = params.a;
    self->params.b = params.b;
    self->params.c = params.c;
    self->params.d = params.d;
    self->params.id = params.id;
    self->distance = distance;
    f_DllFieldEventContactEncount_000001E0(actor, 0);
}
// Open: Body agrees after grouping the stack options and copying vector components. Recorded span includes the following import stub.
