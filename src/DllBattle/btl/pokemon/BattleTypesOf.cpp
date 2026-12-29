#include "types.h"

// The types of a pokemon in one word. While it has given up its place in the air it is not of the flying type; 0x12 is
// no type (all names are guesses).

struct Unk_Kinds {
    u8 unk_0[0x7C];
    u32 flags;
    u8 unk_80[0x80];
    u8 first;
    u8 second;
    u8 third;
};

static u32 Pack(u32 a, u32 b, u32 c) {
    return (c & 0x1F) << 10 | (b & 0x1F) << 5 | (a & 0x1F);
}

static bool IsDown(const Unk_Kinds* me) {
    return (me->flags & 7) != 0;
}

static u8 Real(u8 kind, bool down, u32 none) {
    if (kind == 2 && down) {
        return none;
    }
    return kind;
}

//! DllBattle:0x00076DB0 f_DllBattle_00076DB0
extern "C" u32 f_DllBattle_00076DB0(const Unk_Kinds* me) {
    bool down = IsDown(me);
    u32 first = Real(me->first, down, 0x12);
    u32 second = Real(me->second, down, 0x12);
    u8 one = first;
    if (one != 0x12) {
        if (static_cast<u8>(second) == 0x12) {
            second = one;
        }
    } else {
        if (static_cast<u8>(second) == 0x12) {
            second = 0;
        }
        first = static_cast<u8>(second);
    }
    return Pack(first, second, me->third);
}
