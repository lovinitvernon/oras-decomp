// file: src/main/unsorted/f_DllField_000D342C__DllField_0x000D342C.cpp
#include "types.h"
//! DllField:0x000D342C f_DllField_000D342C
struct Unk_Info {
    u8 pad_0[0xC];
    void* character;
    u8 pad_10[4];
    u8 way;
    u8 pad_15[3];
    u16 ground;
    u8 pad_1A[6];
    u32 flags;
    u8 kind;
};
struct Unk_Walker {
    u8 pad_0[0xDC];
    Unk_Info* info;
    u8 pad_E0[0x5F];
    s8 fixed;
    u8 turned;
    s8 stopped;
    u8 pad_142[0xE];
    void* partner;
    u8 near;
    u8 pad_155[7];
    void* unk_15C;
    void* unk_160;
    u8 pad_164[0x10];
    void* unk_174;
    void* unk_178;
};
extern "C" s32 f_DllField_000021A0(void* character);
extern bool f_DllField_000A1B74(u32 ground);
extern bool f_DllField_00069570(u32 way);
extern bool f_DllField_000A37E0(u32 way);
static bool HasAll(u32 flags, const u32& mask) {
    u32 left = mask;
    left &= ~flags;
    return left == 0;
}
static void Leave(Unk_Walker* me, u32& result) {
    if (me->partner == 0 || me->near != 0) {
        if (result == 9) {
            result = 0;
        } else if (result != 0) {
            result = HasAll(me->info->flags, 0x20) ? 4 : 3;
        }
    }
}
extern "C" u32 f_DllField_000D342C(Unk_Walker* me) {
    if (me->fixed == 1) {
        return 13;
    }
    u32 result = 0;
    u8 kind = me->info->kind;
    u8 way = me->info->way;
    s32 speed = f_DllField_000021A0(me->info->character);
    if (me->stopped == 1) {
        result = 13;
        me->turned = 1;
    } else {
        if ((me->unk_174 != 0 && me->unk_15C == 0) || (me->unk_178 != 0 && me->unk_160 == 0)) {
            if (me->partner != 0 && me->near == 0) {
                me->turned = 1;
                result = 13;
                me->stopped = 1;
            }
            return result;
        }
        if (kind == 4 || kind == 13 || kind == 14 || kind == 15 || kind == 16 || kind == 17 || kind == 18 ||
            kind == 19) {
            result = way != 0 ? 10 : 9;
        } else if (f_DllField_000A1B74(me->info->ground)) {
            result = kind == 6 ? 15 : 12;
        } else if (kind == 1) {
            if (way != 0) {
                if (speed == 0 || speed == 1) {
                    result = 8;
                } else {
                    result = 7;
                }
            }
        } else if (kind == 2) {
            if (f_DllField_00069570(way) || me->info->ground == 0x1E || me->info->ground == 0x1F) {
                result = 12;
            } else if (!f_DllField_000A37E0(way)) {
                if (speed != 0 && speed != 1) {
                    result = 7;
                } else {
                    result = 8;
                }
            }
        } else if (kind == 3) {
            if (way != 0) {
                result = speed == 0 || speed == 1 ? 6 : 5;
            }
        } else if (way == 1) {
            if (kind == 5 || kind == 7) {
                result = 11;
            } else if (kind == 6) {
                result = 14;
            } else {
                result = HasAll(me->info->flags, 0x20) ? 2 : 1;
            }
        }
    }
    Leave(me, result);
    return result;
}
