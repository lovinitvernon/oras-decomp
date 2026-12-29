// file: src/main/unsorted/f_DllContest_0000FD0C__DllContest_0x0000FD0C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllContest:0x0000FD0C f_DllContest_0000FD0C set=fpreg
struct Row { u8 made; u8 pad_1[3]; s32 count; u32 effects[16]; u32 unk_48[7]; };
struct Starts { s32 first[4]; };
struct Tables { u8 pad_0[0x314]; Starts shows; Starts makes; };
struct Stage {
    u8 pad_0[0x18];
    void* effects;
    u8 pad_1C[0x20];
    Row rows[4];
    u8 pad_1CC[0x98];
    u8 active;
    u8 pad_265[3];
    s32 interval[4];
    s32 wait[4];
    u32 delay;
    u32 timer;
    u8 pad_290[0x44];
    u32 step;
};
extern "C" const u8 data_DllContest_00014000[];
extern "C" const Tables data_DllContest_00014800;
extern "C" const u32 data_DllContest_00014684[];
extern "C" void f_DllContest_00000208(void*, u32);
extern "C" void f_DllContest_00000320(void*, u32);
extern "C" void f_DllContest_00000328(void*, u32);
extern "C" void f_DllContest_00000330(void*, u32, f32);
extern "C" void f_DllContest_000003C8(void*, u32, u32);
extern "C" void f_DllContest_00000360(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" bool f_DllContest_0000FD0C(Stage* me) {
    bool shown = false;
    if (me->timer > me->delay) {
        me->timer = 0;
        for (u32 i = 0; i < 4; i++) {
            if (data_DllContest_00014000[i] & me->active) {
                if (me->wait[i] > 0 && me->rows[i].count < 16) {
                    s32 at = me->rows[i].count < 0 ? -me->rows[i].count : me->rows[i].count;
                    if (me->rows[i].count >= 0) {
                        if (!me->rows[i].made) {
                            Starts shows = data_DllContest_00014800.shows;
                            Starts makes = data_DllContest_00014800.makes;
                            for (u32 k = 0; k < 16; k++) {
                                f_DllContest_00000208(me->effects, makes.first[i] + k);
                                f_DllContest_00000320(me->effects, shows.first[i] + k);
                                f_DllContest_00000328(me->effects, shows.first[i] + k);
                                f_DllContest_00000330(me->effects, shows.first[i] + k, 0.0f);
                            }
                            me->rows[i].made = true;
                        }
                        f_DllContest_000003C8(me->effects, me->rows[i].effects[at], 1);
                    } else {
                        f_DllContest_000003C8(me->effects, me->rows[i].effects[at - 1], 0);
                    }
                    me->rows[i].count++;
                    shown = true;
                    me->wait[i]--;
                } else {
                    me->wait[i] = me->interval[i];
                    u32 bit = data_DllContest_00014000[i];
                    me->active &= ~bit;
                }
            }
        }
        if (shown) {
            f_DllContest_00000360(data_DllContest_00014684[me->step], 0, -1, 0);
            if (me->step < 6) {
                me->step++;
            }
        }
        if (me->active != 0) {
            return false;
        }
        return true;
    }
    me->timer++;
    return false;
}
