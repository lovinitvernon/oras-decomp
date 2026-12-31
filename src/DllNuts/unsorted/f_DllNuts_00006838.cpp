// file: src/main/unsorted/f_DllNuts_00006838__DllNuts_0x00006838.cpp
#include "types.h"
#include "Unk_Vector3.h"
// The structs and every name here are guesses: only the offsets, the values and the calls are the game's.
//! DllNuts:0x00006838 f_DllNuts_00006838 set=fpreg
struct Unk_NutsNode {
    u8 pad_0[0x4C];
    f32 height;
};
struct Unk_NutsRound {
    u32 level;
};
struct Unk_NutsShared {
    u8 pad_0[0x4C];
    Unk_NutsRound* round;
};
struct Unk_NutsBack {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    void* layout;
    void* resource;
    Unk_NutsShared* shared;
};
struct Unk_NutsFall {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    void* layout;
    void* resource;
    u32 unk_14;
    Unk_NutsShared* shared;
    u8 step;
};
struct Unk_NutsBalloon {
    u8 pad_0[0x21C];
    s32 score;
    s32 GetScore() const { return score; }
};
struct Unk_NutsScore {
    u8 pad_0[0x10];
    void* layout;
    u8 pad_14[0x1C];
    u8 isOver;
    u8 isDone;
};
struct Unk_NutsGame {
    u8 pad_0[0x6C];
    Unk_NutsBack* back;
    u8 pad_70[8];
    Unk_NutsFall* fall;
    Unk_NutsBalloon* balloon;
    u8 pad_80[8];
    Unk_NutsScore* score;
};
struct Unk_NutsFallRow {
    u8 enter;
    u8 loop;
    u8 leave;
};
extern "C" {
extern const Unk_NutsFallRow data_DllNuts_0000D16C[];
extern const u32 data_DllNuts_0000CFD4[];
void f_DllNuts_00004C80(Unk_NutsBack* self, u32 a);
void f_DllNuts_000049C8(Unk_NutsScore* self, u32 state);
void f_DllNuts_00000540(void* layout);
bool f_DllNuts_00000238(void* a, void* layout, u32 b);
void f_DllNuts_00000210(void* a, void* layout, u32 b);
void f_DllNuts_000001E8(void* a, void* layout, u32 b, u32 c, u32 d);
void f_DllNuts_00007CC4(Unk_NutsFall* self);
void f_DllNuts_00000678(u32 sound, u32 frames, s32 count);
Unk_NutsNode* f_DllNuts_00000330(void* layout, u32 pane);
void f_DllNuts_000004F0(void* a, void* layout, u32 pane, const Unk_Vector3* place);
void f_DllNuts_00000230(void* a, void* layout, u32 pane);
}
static void Leave(Unk_NutsFall* fall) {
    u32 level = fall->shared->round->level;
    if (fall->step == 1 && f_DllNuts_00000238(&fall->unk_4, fall->layout, data_DllNuts_0000D16C[level].loop)) {
        f_DllNuts_00000210(&fall->unk_4, fall->layout, data_DllNuts_0000D16C[level].loop);
        f_DllNuts_000001E8(&fall->unk_4, fall->layout, data_DllNuts_0000D16C[level].leave, 0, 1);
        fall->step = 2;
    }
}
static bool HasLeft(Unk_NutsFall* fall) {
    if (fall->step == 2) {
        const Unk_NutsFallRow& row = data_DllNuts_0000D16C[fall->shared->round->level];
        if (f_DllNuts_00000238(&fall->unk_4, fall->layout, row.leave)) {
            f_DllNuts_00000210(&fall->unk_4, fall->layout, row.leave);
            f_DllNuts_00000678(0x10001E, 0, -1);
            return true;
        }
    }
    return false;
}
static void Sink2(Unk_Vector3& place, const f32& height, f32 rate) {
    place.y -= height * rate;
}
static void Lower(Unk_NutsBack* back, s32 score) {
    if (score > 100) {
        score = 100;
    }
    f32 rate = 1.0f - score * 0.01f;
    if (rate > 1.0f) {
        rate = 1.0f;
    }
    Unk_Vector3 place;
    place = Unk_Vector3(0.0f, 0.0f, 0.0f);
    u32 level = back->shared->round->level;
    const Unk_NutsNode* node = f_DllNuts_00000330(back->layout, data_DllNuts_0000CFD4[level]);
    Sink2(place, node->height, rate);
    f_DllNuts_000004F0(&back->unk_4, back->layout, data_DllNuts_0000CFD4[level], &place);
    f_DllNuts_00000230(&back->unk_4, back->layout, data_DllNuts_0000CFD4[back->shared->round->level]);
}
extern "C" u32 f_DllNuts_00006838(Unk_NutsGame* me) {
    f_DllNuts_00004C80(me->back, 0);
    Unk_NutsScore* score = me->score;
    f_DllNuts_000049C8(score, 1);
    f_DllNuts_00000540(score->layout);
    s32 points = me->balloon->GetScore();
    if (me->score->isOver == 1) {
        Leave(me->fall);
    }
    Unk_NutsFall* fall = me->fall;
    if (points == 0) {
        fall->step = 2;
    }
    f_DllNuts_00007CC4(fall);
    f_DllNuts_00000540(fall->layout);
    if (HasLeft(me->fall) && me->score->isDone == 1) {
        Lower(me->back, points);
        return 6;
    }
    return 5;
}
