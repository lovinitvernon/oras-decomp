// file: src/main/unsorted/f_DllField_000D2548__DllField_0x000D2548.cpp
#include "types.h"
//! DllField:0x000D2548 f_DllField_000D2548 set=fpreg
// All names are guesses; only the offsets, the values and the calls are the game's.
struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
    Unk_Vec();
    Unk_Vec(const Unk_Vec& from);
};
struct Unk_Pane {
    u8 pad_0[0xC];
    void* parent;
};
struct Unk_Layout { u8 pad_0[0x10]; void* root; };
struct Unk_BallCard {
    u8 pad_0[0x98];
    void* parts;
    u8 pad_9C[0x8E];
    u16 state;
    bool running;
    u8 pad_12D[0x17];
    u16 downAnime;
    u16 upAnime;
    u8 pad_148[0x10];
    u32 up;
    u8 pad_15C[4];
    u32 down;
};
extern "C" {
void f_DllField_000699C4(Unk_BallCard*, u32);
void f_DllField_00074630(Unk_BallCard*, u32, u32, u32);
Unk_Pane* f_DllField_00001300(void*, u32);
void f_DllField_00003C48(void*, Unk_Pane*);
Unk_Layout* f_DllField_00003C40(void*);
void f_DllField_00005760(void*, Unk_Pane*, Unk_Pane*);
void f_DllField_0007412C(Unk_BallCard*, u32, u32, u32);
void f_DllField_000D4184(Unk_BallCard*);
Unk_Vec f_DllField_00073FD0(Unk_BallCard*, u32, u32);
void f_DllField_000735FC(Unk_Pane*, const Unk_Vec*);
bool f_DllField_00001260(void*, u32);
bool f_DllField_000016F0(void*, u32);
void f_DllField_00003990(void*, u32);
extern const u32 data_DllField_000F9FA0[];
}
static u32 GetStars(u32 value) {
    if (value == 0) { return 0; }
    if (value >= 1 && value <= 49) { return 1; }
    if (value >= 50 && value <= 99) { return 2; }
    if (value >= 100 && value <= 149) { return 3; }
    if (value >= 150 && value <= 254) { return 4; }
    return 5;
}
static void StopPart(Unk_BallCard* card, u32 part) {
    if (f_DllField_000016F0(card->parts, part)) {
        f_DllField_00003990(card->parts, part);
    }
}
static void MoveDown(Unk_BallCard* card, const Unk_Vec& place) {
    f_DllField_000735FC(f_DllField_00001300(card->parts, 0x11), &place);
}
static void MoveUp(Unk_BallCard* card, const Unk_Vec& place) {
    f_DllField_000735FC(f_DllField_00001300(card->parts, 0xCB), &place);
}
static void Attach(Unk_BallCard* card) {
    Unk_Pane* pane = f_DllField_00001300(card->parts, 8);
    if (pane->parent != 0) {
        f_DllField_00003C48(pane->parent, pane);
    }
    void* root = f_DllField_00003C40(card->parts)->root;
    f_DllField_00005760(root, f_DllField_00001300(card->parts, 0x20), pane);
}
static void ShowDown(Unk_BallCard* card) {
    u32 down = GetStars(card->down);
    if (down == 5) {
        card->downAnime = 0x17C;
    } else {
        card->downAnime = 0x1B - down;
        f_DllField_00074630(card, 0, card->downAnime, 1);
        MoveDown(card, f_DllField_00073FD0(card, 0, 8));
        f_DllField_0007412C(card, 0, 0x11, 1);
        f_DllField_0007412C(card, 0, 0x18, 1);
        f_DllField_0007412C(card, 0, 0xC7, 1);
        f_DllField_0007412C(card, 0, 0xC9, 1);
    }
}
static void ShowUp(Unk_BallCard* card) {
    u32 up = GetStars(card->up);
    if (up == 0) {
        card->upAnime = 0x17C;
    } else {
        card->upAnime = up + 0x1B;
        f_DllField_00074630(card, 0, card->upAnime, 1);
        MoveUp(card, f_DllField_00073FD0(card, 0, 8));
        f_DllField_0007412C(card, 0, 0xCB, 1);
        f_DllField_0007412C(card, 0, 0xCC, 1);
        f_DllField_0007412C(card, 0, 0xCE, 1);
        f_DllField_0007412C(card, 0, 0xD0, 1);
    }
}
static void Finish(Unk_BallCard* card) {
    if (f_DllField_00001260(card->parts, 0x10) && f_DllField_00001260(card->parts, 0xE)) {
        f_DllField_0007412C(card, 0, 0xE0, 1);
        StopPart(card, 0xE);
        f_DllField_00074630(card, 0, 0xD, 1);
        card->state++;
    }
}
extern "C" bool f_DllField_000D2548(Unk_BallCard* card) {
    switch (card->state) {
    case 0: {
        f_DllField_000699C4(card, 0);
        f_DllField_00074630(card, 0, 0xE, 1);
        Attach(card);
        for (u32 i = 0; i < 4; i++) {
            f_DllField_0007412C(card, 0, data_DllField_000F9FA0[i], 1);
        }
        f_DllField_00074630(card, 0, 0x10, 1);
        f_DllField_000D4184(card);
        ShowDown(card);
        ShowUp(card);
        card->running = true;
        card->state++;
        break;
    }
    case 1:
        Finish(card);
        break;
    case 2:
        card->state = 3;
        break;
    }
    return true;
}
