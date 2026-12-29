// file: src/main/unsorted/f_DllField_000759F0__DllField_0x000759F0.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
//! DllField:0x000759F0 f_DllField_000759F0 set=fpreg
struct Unk_Records {
    u8 pad_0[0x1C8D4];
    u8 counts[4];
};
struct Unk_InfoMap {
    Unk_Records* records;
};
struct Unk_InfoHold {
    u8 pad_0[0x1C];
    Unk_InfoMap* map;
};
struct Unk_InfoBase {
    u8 pad_0[0x60];
    Unk_InfoHold* hold;
};
struct Unk_Combo {
    u8 pad_0[0xC];
    void* owner;
    u8 pad_10[0x24];
    Unk_InfoBase* base;
    u8 pad_38[0x50];
    u16 kind;
    u8 pad_8A[2];
    s32 count;
    s32 time;
};
extern "C" {
void* f_DllField_00000BD0(void* owner);
f32 f_DllField_00090548(void* state);
void f_DllField_00000328(u32 sound, u32 a1, s32 a2, u32 a3);
void f_DllField_00003FA8(u32 sound, s32 pitch, s32 a2, s32 a3);
void f_DllField_00000D40(void* counts, u32 id);
extern const s8 data_DllField_001416B6[];
}
static inline void SetPitch(u32 step) {
    if (step < 5) {
        f_DllField_00003FA8(0xA0095, data_DllField_001416B6[step], -1, -1);
    }
}
static inline void PlayStep(Unk_Combo* me) {
    if (me->count >= 5) {
        f_DllField_00000328(0xA009B, 0, -1, 0);
    } else {
        f_DllField_00000328(0xA0095, 0, -1, 0);
        SetPitch(me->count);
    }
}
static inline f32 Abs(f32 value) {
    if (value >= 0.0f) {
        return value;
    }
    return -value;
}
static inline void CountStep(Unk_Combo* me) {
    if (me->count < 10000) {
        me->count++;
    }
}
extern "C" void f_DllField_000759F0(Unk_Combo* me, u32 kind, u32 a2, u32 again) {
    if (me->kind == kind) {
        void* state = f_DllField_00000BD0(me->owner);
        if (state == 0 || kind == 0x3B) {
            return;
        }
        if (kind != 0x4A) {
            if (Abs(1.0f - f_DllField_00090548(state)) < 1.0f) {
                PlayStep(me);
            }
        } else if (again != 0) {
            PlayStep(me);
        }
        return;
    }
    void* counts = me->base->hold->map->records->counts;
    switch (kind) {
    case 0x47:
        f_DllField_00000D40(counts, 0x9C);
        break;
    case 0x48:
        f_DllField_00000D40(counts, 0x9D);
        break;
    case 0x3B:
        f_DllField_00000D40(counts, 0x9E);
        break;
    case 0x49:
        f_DllField_00000D40(counts, 0x9F);
        break;
    case 0x4A:
        f_DllField_00000D40(counts, 0xA0);
        break;
    case 0x4B:
        f_DllField_00000D40(counts, 0xA1);
        break;
    case 0x4C:
        f_DllField_00000D40(counts, 0xA2);
        break;
    case 0x4D:
        f_DllField_00000D40(counts, 0xA3);
        break;
    case 0x4E:
        f_DllField_00000D40(counts, 0xA4);
        break;
    }
    me->kind = kind;
    CountStep(me);
    PlayStep(me);
    me->time = kind == 0x49 ? 0x7FFFFFFF : 60;
}
