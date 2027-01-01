// file: src/main/unsorted/f_DllField_000E7C5C__DllField_0x000E7C5C.cpp
#include "types.h"

// How the player's walk goes on from one square to the next. Names are guesses.

struct Unk_Walker;
struct Unk_Mover;

struct Unk_Input {
    u32 words[14];
};

typedef void (Unk_Walker::*Unk_WalkStep)();

struct Unk_WalkSteps {
    u8 pad_0[0x2c];
    Unk_WalkStep first;
    Unk_WalkStep second;
};

struct Unk_Walker {
    void f_DllField_000644B8();
    void f_DllField_000E7240();
    u8 pad_0[0xc];
    Unk_Mover* mover;
    u8 pad_10[4];
    u8 state;
};

extern "C" {
u32 f_DllField_00000C30(Unk_Mover* mover);
void* f_DllField_00000C00(Unk_Mover* mover);
void f_DllField_00000C60(Unk_Mover* mover);
bool f_DllField_00000DF0(Unk_Mover* mover);
bool f_DllField_000016E0(void* model);
bool f_DllField_000016E8(void* model);
bool f_DllField_00064C88(Unk_Walker* me, void* keys, Unk_Input* input);
u32 f_DllField_00064BFC(Unk_Walker* me, Unk_Input* input, Unk_Input* out, u32 a);
u32 f_DllField_00064AC0(Unk_Walker* me, Unk_Input* input, Unk_Input* out, u32 a);
u32 f_DllField_0007468C(Unk_Walker* me, Unk_Input* input, Unk_Input* out, u32 next, u32 still);
u32 f_DllField_00075C1C(const Unk_Input* input, Unk_Mover* mover);
extern const Unk_WalkStep data_DllField_000F1000[];
extern Unk_WalkSteps data_DllField_00141690;
}

//! DllField:0x000E7C5C f_DllField_000E7C5C set=fpreg
static u32 Stand(Unk_Walker* me, Unk_Input* input, Unk_Input* out) {
    u32 from = f_DllField_00000C30(me->mover);
    u32 to = f_DllField_00075C1C(input, me->mover);
    if (to != 9) {
        if (from != to) {
            return 14;
        }
        return f_DllField_00064BFC(me, input, out, 0);
    }
    if (me->state != 0) {
        return 1;
    }
    return 0;
}

static u32 Walk(Unk_Walker* me, Unk_Input* input, Unk_Input* out) {
    u32 from = f_DllField_00000C30(me->mover);
    u32 to = f_DllField_00075C1C(input, me->mover);
    if (to != 9 && to != from) {
        f_DllField_00000C60(me->mover);
    } else if (!f_DllField_00000DF0(me->mover)) {
        return 0;
    }
    return f_DllField_00064BFC(me, input, out, 0);
}

// Keeps the two steps that come next and hands the walk on.
static u32 Start(Unk_Walker* me, Unk_Input* input, Unk_Input* out, u32 next, u32 still, u32 first, Unk_WalkStep second) {
    data_DllField_00141690.first = data_DllField_000F1000[first];
    data_DllField_00141690.second = second;
    return f_DllField_0007468C(me, input, out, next, still);
}
static u32 Turn(Unk_Walker* me, Unk_Input* input, Unk_Input* out, u32 next) {
    u32 still = 1;
    void* model = f_DllField_00000C00(me->mover);
    if (f_DllField_000016E8(model) || f_DllField_000016E0(model)) {
        still = 0;
    }
    return Start(me, input, out, next, still, 7, data_DllField_000F1000[19]);
}

static u32 Slide(Unk_Walker* me, Unk_Input* input, Unk_Input* out) {
    u32 next = f_DllField_00064AC0(me, input, out, 0);
    return Turn(me, input, out, next);
}

extern "C" u32 f_DllField_000E7C5C(Unk_Walker* me, void* keys, Unk_Input* out) {
    u32 result = 0;
    Unk_Input input;
    if (f_DllField_00064C88(me, keys, &input)) {
        *out = input;
    }
    switch (me->state) {
        case 0:
            result = Stand(me, &input, out);
            break;
        case 1:
            result = f_DllField_00064BFC(me, &input, out, 0);
            break;
        case 4:
            result = Slide(me, &input, out);
            break;
        case 2:
        case 3:
            result = Walk(me, &input, out);
            break;
    }
    return result;
}
