// file: src/main/unsorted/f_DllField_00066028__DllField_0x00066028.cpp
#include "types.h"
// Struct, field and helper names are guesses; only offsets and calls are the game's.
typedef unsigned long long u64;
//! DllField:0x00066028 f_DllField_00066028 set=fpreg
struct Unk_Stick { f32 x; f32 y; };
struct Unk_Walker { u8 pad_0[0x18]; u16 attribute; };
struct Unk_Push { u32 unk_0; u32 count; };
extern "C" {
extern const u8 data_DllField_000F4940[2];
extern const u8 data_DllField_000F4942[2];
extern const u8 data_DllField_000F4944[2];
extern const u8 data_DllField_000F4946[2];
bool f_DllField_000A1BCC(u16 attribute);
bool f_DllField_000A1B94(u16 attribute);
bool f_DllField_000A25C4(u16 attribute);
void f_DllField_00003910(void* pad, Unk_Stick* stick);
bool f_DllField_00000E78(void* keys, u32 key, u32 a);
u32 f_DllField_00000BF8(u32 limit);
}
static u32 Turn(Unk_Push* push, u32 way) {
    push->count++;
    if (push->count < 3) {
        return 9;
    }
    return way;
}
extern "C" u32 f_DllField_00066028(void* keys, void* pad, const Unk_Walker* walker, Unk_Push* push) {
    if (f_DllField_000A1BCC(walker->attribute) || f_DllField_000A1B94(walker->attribute)
        || f_DllField_000A25C4(walker->attribute) || walker->attribute == 0) {
        push->count = 0;
        return 9;
    }
    u32 way = 9;
    Unk_Stick stick;
    f_DllField_00003910(pad, &stick);
    u32 next;
    if (stick.x > 0.0f && stick.x <= 1.0f) {
        if (stick.y > 0.0f) {
            next = stick.x > stick.y ? 3 : 0;
        } else {
            next = 3;
        }
    } else if (stick.x >= -1.0f && stick.x < 0.0f) {
        if (stick.y < 0.0f) {
            next = stick.x > stick.y ? 2 : 1;
        } else {
            next = 2;
        }
    } else if (stick.y > 0.0f && stick.y <= 1.0f) {
        if (stick.x > 0.0f) {
            next = stick.y > stick.x ? 0 : 3;
        } else {
            next = 0;
        }
    } else if (stick.y >= -1.0f && stick.y < 0.0f) {
        if (stick.x < 0.0f) {
            next = stick.y > stick.x ? 1 : 2;
        } else {
            next = 1;
        }
    } else {
        u32 held = 0;
    if (f_DllField_00000E78(keys, 4, 0)) {
        held |= 4;
    } else if (f_DllField_00000E78(keys, 8, 0)) {
        held |= 8;
    }
    if (f_DllField_00000E78(keys, 1, 0)) {
        held |= 1;
    } else if (f_DllField_00000E78(keys, 2, 0)) {
        held |= 2;
    }
    if (held == 0) {
    } else if (held == 5) {
        way = data_DllField_000F4940[f_DllField_00000BF8(2)];
    } else if (held == 9) {
        way = data_DllField_000F4942[f_DllField_00000BF8(2)];
    } else if (held == 1) {
        way = 2;
    } else if (held == 6) {
        way = data_DllField_000F4944[f_DllField_00000BF8(2)];
    } else if (held == 10) {
        way = data_DllField_000F4946[f_DllField_00000BF8(2)];
    } else if (held == 2) {
        way = 3;
    } else if (held == 4) {
        way = 0;
    } else if (held == 8) {
        way = 1;
    }
    push->count = 0;
    return way;
    }
    return Turn(push, next);
}
