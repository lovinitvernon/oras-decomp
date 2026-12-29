// file: src/main/unsorted/f_DllFieldEventPokeRideAction_000007DC__DllFieldEventPokeRideAction_0x000007DC.cpp
#include "types.h"

// The classes are the game's (RTTI); member and function names are guesses.

//! DllFieldEventPokeRideAction:0x000007DC f_DllFieldEventPokeRideAction_000007DC set=fpreg
struct Unk_RideMotion {
    Unk_RideMotion()
        : m_kind(0x10), unk_4(0), unk_8(0), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {}
    u8 m_kind;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    void* unk_20;
    u32 unk_24;
};
struct Unk_RideScene {
    u8 pad_0[0xC];
    void* m_player;
};
struct Unk_RideInput {
    u8 pad_0[0x20];
    void* m_pad;
};
struct Unk_RideWork {
    u8 pad_0[0x1C];
    Unk_RideInput* m_input;
};
struct Unk_RideEvent {
    u8 pad_0[0x18];
    u32 m_step;
    u8 pad_1C[4];
    void* m_world;
    Unk_RideScene* m_scene;
    void* m_ride;
    u8 m_started;
    u8 unk_2D;
    u8 unk_2E;
    u8 pad_2F[5];
    u32 m_file;
    u8 pad_38[8];
    u8 m_buffer[0x30C];
    u8 m_place[4];
};
extern "C" void f_DllFieldEventPokeRideAction_00000278(void* ride, void* place);
extern "C" u32 f_DllFieldEventPokeRideAction_00000258(u32 id);
extern "C" u32 f_DllFieldEventPokeRideAction_00000290(void* world, Unk_RideMotion* motion);
extern "C" void f_DllFieldEventPokeRideAction_00000298(u32 a0, u32 a1, u32 a2);
extern "C" bool f_DllFieldEventPokeRideAction_000002D8(Unk_RideEvent* me, Unk_RideWork* work, void* place);
extern "C" u32 f_DllFieldEventPokeRideAction_000002A0(void* player);
extern "C" void f_DllFieldEventPokeRideAction_000002A8(void* player, u32 motion, u32 direction);
extern "C" bool f_DllFieldEventPokeRideAction_00000614(Unk_RideEvent* me, void* pad, void* ride);
extern "C" bool f_DllFieldEventPokeRideAction_000002B0(void* player);

static void Begin(Unk_RideEvent* me) {
    f_DllFieldEventPokeRideAction_00000278(me->m_ride, me->m_place);
    static Unk_RideMotion motion;
    motion.unk_4 = 0x97;
    motion.unk_8 = 0;
    motion.unk_C = 1;
    motion.unk_14 = f_DllFieldEventPokeRideAction_00000258(12);
    motion.unk_18 = me->m_file;
    motion.unk_1C = 0x80;
    motion.unk_20 = me->m_buffer;
    motion.unk_24 = 0;
    u32 started = f_DllFieldEventPokeRideAction_00000290(me->m_world, &motion);
    me->m_started = started;
    me->unk_2D = 0;
    me->unk_2E = 0;
    if (!started) {
        f_DllFieldEventPokeRideAction_00000298(0, 0, 0);
    }
}

extern "C" u32 f_DllFieldEventPokeRideAction_000007DC(Unk_RideEvent* me, void* memory) {
    Unk_RideWork* work = static_cast<Unk_RideWork*>(memory);
    Unk_RideScene* scene = me->m_scene;
    Unk_RideInput* input = work->m_input;
    void* player = scene->m_player;
    void* pad = input->m_pad;
    switch (me->m_step) {
    case 0: {
        if (me->m_ride == 0) {
            me->m_step = 2;
            break;
        }
        Begin(me);
        me->m_step = 1;
    }
    case 1:
        me->m_step = 2;
    case 2:
        if (!f_DllFieldEventPokeRideAction_000002D8(me, work, me->m_place)) {
            break;
        }
        f_DllFieldEventPokeRideAction_000002A8(player, 0x80, f_DllFieldEventPokeRideAction_000002A0(player));
        me->m_step = 3;
    case 3:
        f_DllFieldEventPokeRideAction_00000614(me, pad, me->m_ride);
        if (!f_DllFieldEventPokeRideAction_000002B0(player)) {
            break;
        }
        f_DllFieldEventPokeRideAction_000002A8(player, 0x70, f_DllFieldEventPokeRideAction_000002A0(player));
        me->m_step = 4;
    case 4:
        f_DllFieldEventPokeRideAction_00000614(me, pad, me->m_ride);
        if (me->m_ride != 0) {
            me->m_step = 5;
        } else {
            me->m_step = 6;
        }
        break;
    case 5:
        if (!f_DllFieldEventPokeRideAction_00000614(me, pad, me->m_ride)) {
            break;
        }
        me->m_step = 6;
    case 6:
        return 1;
    }
    return 0;
}
