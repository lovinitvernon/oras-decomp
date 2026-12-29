// file: src/DllField/field/subscreen/kawaigari/f_DllField_000D371C.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
//! DllField:0x000D371C f_DllField_000D371C
struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
    Unk_Vec();
    Unk_Vec(const Unk_Vec& from);
};
struct Unk_Pane;
struct Unk_SwayCard {
    u8 pad_0[0x98];
    void* parts;
    u8 pad_9C[0x8E];
    u16 state;
    bool running;
    u8 pad_12D[3];
    f32 speed;
};
extern "C" {
void f_DllField_00074630(Unk_SwayCard* card, u32 a1, u32 a2, u32 a3);
u32 f_DllField_000698DC(Unk_SwayCard* card);
void f_DllField_000697F0(Unk_SwayCard* card, u32 a1);
void f_DllField_000699C4(Unk_SwayCard* card, u32 a1);
bool f_DllField_00001260(void* parts, u32 a1);
bool f_DllField_000016F0(void* parts, u32 a1);
void f_DllField_00003990(void* parts, u32 a1);
Unk_Vec f_DllField_00073FD0(Unk_SwayCard* card, u32 a1, u32 a2);
Unk_Pane* f_DllField_00001300(void* parts, u32 a1);
void f_DllField_000735FC(Unk_Pane* pane, const Unk_Vec* place);
}
static void StopPart(Unk_SwayCard* card, u32 part) {
    if (f_DllField_000016F0(card->parts, part)) {
        f_DllField_00003990(card->parts, part);
    }
}
static void MovePart(Unk_SwayCard* card, u32 part, const Unk_Vec& place) {
    f_DllField_000735FC(f_DllField_00001300(card->parts, part), &place);
}
extern "C" bool f_DllField_000D371C(Unk_SwayCard* card) {
    switch (card->state) {
    case 0:
        f_DllField_00074630(card, 0, 0, 1);
        f_DllField_000697F0(card, f_DllField_000698DC(card));
        if (card->speed <= 0.0f) {
            card->speed = -2.0f;
            f_DllField_000699C4(card, 0);
        } else {
            card->speed = 2.0f;
            f_DllField_000699C4(card, 1);
        }
        card->running = true;
        card->state++;
        break;
    case 1:
        if (f_DllField_00001260(card->parts, 0)) {
            StopPart(card, 0);
            card->state = 0;
            card->running = false;
            return false;
        }
        break;
    }
    f32 speed = card->speed;
    Unk_Vec place = f_DllField_00073FD0(card, 0, 8);
    bool turn = false;
    place.x += speed;
    if (speed < 0.0f && place.x < -140.0f) {
        turn = true;
        place.x = -140.0f;
    } else if (speed > 0.0f && place.x > 140.0f) {
        turn = true;
        place.x = 140.0f;
    }
    MovePart(card, 8, place);
    if (turn) {
        card->speed = -card->speed;
        if (card->speed > 0.0f) {
            f_DllField_000699C4(card, 1);
        } else {
            f_DllField_000699C4(card, 0);
        }
    }
    return true;
}
