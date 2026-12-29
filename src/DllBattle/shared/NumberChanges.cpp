#include "Vec3.h"

// Numbers that change step by step (guesses).

struct Unk_Trans {
    void* vtable;
    f32 start;
    f32 end;
    f32 value;
    s32 step;
    s32 steps;
    u8 finished;
    u8 unk_19[3];
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
};

struct Unk_Trans3 {
    void* vtable;
    Vec3 start;
    Vec3 end;
    Vec3 value;
    s32 step;
    s32 steps;
    u8 finished;
};

extern "C" {
f32 f_DllBattle_00000C90(f32);
f32 f_DllBattle_00001F50(f32);
f32 f_DllBattle_00001F58(f32);
f32 f_DllBattle_00001F60(f32);
}

static const f32* Linear(Unk_Trans* me) {
    if (me->finished != 1) {
        s32 step = me->step + 1;
        s32 steps = me->steps;
        me->step = step;
        if (steps > step) {
            me->value = (me->end - me->start) * static_cast<f32>(step) / static_cast<f32>(steps) + me->start;
        } else {
            me->value = me->end;
            me->finished = 1;
        }
    }
    return &me->value;
}

//! DllBattle:0x000D070C f_DllBattle_000D070C set=fpreg
extern "C" const f32* f_DllBattle_000D070C(Unk_Trans* me) {
    f32 value = *Linear(me);
    me->unk_24 = me->unk_20 + f_DllBattle_00000C90(value * (256.0f / 360.0f)) * me->unk_1C;
    return &me->unk_24;
}

//! DllBattle:0x000D702C f_DllBattle_000D702C set=fpreg
extern "C" const f32* f_DllBattle_000D702C(Unk_Trans* me) {
    if (me->finished != 1) {
        me->step++;
        if (me->steps > me->step) {
            me->value = (me->end - me->start) * static_cast<f32>(me->step) / static_cast<f32>(me->steps) + me->start;
        } else {
            me->value = me->end;
            me->finished = 1;
        }
    }
    return &me->value;
}

//! DllBattle:0x000D7140 f_DllBattle_000D7140 set=fpreg
extern "C" const f32* f_DllBattle_000D7140(Unk_Trans* me) {
    if (me->finished != 1) {
        me->step++;
        if (me->steps > me->step) {
            f32 at = f_DllBattle_00001F50(
                f_DllBattle_00001F58(static_cast<f32>(me->steps - me->step) / static_cast<f32>(me->steps)) *
                40.7436654315252f);
            me->value = me->start + (me->end - me->start) * at;
        } else {
            me->value = me->end;
            me->finished = 1;
        }
    }
    return &me->value;
}

//! DllBattle:0x000D71D0 f_DllBattle_000D71D0 set=fpreg
extern "C" const f32* f_DllBattle_000D71D0(Unk_Trans* me) {
    if (me->finished != 1) {
        me->step++;
        if (me->steps > me->step) {
            f32 at = f_DllBattle_00000C90(
                f_DllBattle_00001F60(static_cast<f32>(me->step) / static_cast<f32>(me->steps)) * 40.7436654315252f);
            me->value = me->end - (me->end - me->start) * at;
        } else {
            me->value = me->end;
            me->finished = 1;
        }
    }
    return &me->value;
}

//! DllBattle:0x000D7C7C f_DllBattle_000D7C7C set=fpreg
extern "C" void f_DllBattle_000D7C7C(Unk_Trans3* me, const Vec3* start, const Vec3* end, s32 steps) {
    me->start = *start;
    me->value = *start;
    me->end = *end;
    me->steps = steps;
    me->step = 0;
    me->finished = 0;
}
