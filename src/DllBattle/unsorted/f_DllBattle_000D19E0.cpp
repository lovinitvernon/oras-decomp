// file: src/main/unsorted/f_DllBattle_000D19E0__DllBattle_0x000D19E0.cpp
#include "DllBattle/BattleFlow.h"

// Steps of the battle code (all names are guesses).

//! DllBattle:0x000D19E0 f_DllBattle_000D19E0 set=fpreg
extern "C" u8 f_DllBattle_00073F0C(u32 rule, u32 side, u32 index);

// a place of the own side (1, 3, 5 on the other one)
static u8 Own(u32 position, u32 index) {
    return (position & 1) == 0 ? index * 2 : index * 2 + 1;
}

static void Foes(u32 position, u8* out) {
    out[0] = f_DllBattle_00073F0C(2, position, 0);
    out[1] = f_DllBattle_00073F0C(2, position, 1);
    out[2] = f_DllBattle_00073F0C(2, position, 2);
}

static u8 Across(u32 position, u32 index) {
    if (index == 0) {
        index = 2;
    } else if (index == 2) {
        index = 0;
    }
    return f_DllBattle_00073F0C(2, position, index);
}

static u32 Opposite(u32 index) {
    if (index == 0) {
        return 2;
    }
    if (index == 2) {
        return 0;
    }
    return index;
}

// the places in a triple battle that a move of this range reaches from a position
extern "C" u32 f_DllBattle_000D19E0(u32, u32 range, u32 position, u8* out) {
    bool isMiddle = position == 2 || position == 3;
    u32 index = position >> 1;
    switch (range) {
        default:
            f_DllBattle_000003A8(0, 0, 0);
        case 1:
            if (isMiddle) {
                Foes(position, out);
                return 3;
            }
            out[0] = f_DllBattle_00073F0C(2, position, 1);
            out[1] = Across(position, index);
            return 2;
        case 6:
            Foes(position, out);
            return 3;
        case 7:
            out[0] = Own(position, 0);
            out[1] = Own(position, 1);
            out[2] = Own(position, 2);
            return 3;
        case 8:
            Foes(position, out);
            out[3] = Own(position, 0);
            out[4] = Own(position, 1);
            out[5] = Own(position, 2);
            return 6;
        case 2:
            if (isMiddle) {
                Foes(position, out);
                out[3] = Own(position, 0);
                out[4] = Own(position, 2);
                return 5;
            }
            out[0] = f_DllBattle_00073F0C(2, position, 1);
            out[1] = Across(position, index);
            out[2] = Own(position, 1);
            return 3;
        case 3:
            if (isMiddle) {
                out[0] = position;
                out[1] = Own(position, 0);
                out[2] = Own(position, 2);
                return 3;
            }
            out[0] = position;
            out[1] = Own(position, 1);
            return 2;
        case 9:
            if (isMiddle) {
                out[0] = Own(position, 0);
                out[1] = Own(position, 2);
                return 2;
            }
            out[0] = Own(position, 1);
            return 1;
        case 4:
            if (isMiddle) {
                out[0] = Own(position, 0);
                out[1] = Own(position, 2);
                return 2;
            }
            out[0] = Own(position, 1);
            return 1;
        case 5:
            if (isMiddle) {
                Foes(position, out);
                out[3] = Own(position, 0);
                out[4] = Own(position, 2);
                out[5] = position;
                return 6;
            }
            out[0] = f_DllBattle_00073F0C(2, position, 1);
            out[1] = f_DllBattle_00073F0C(2, position, Opposite(index));
            out[2] = Own(position, 1);
            out[3] = position;
            return 4;
    }
}
