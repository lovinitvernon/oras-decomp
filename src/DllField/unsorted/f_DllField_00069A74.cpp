// file: src/main/unsorted/f_DllField_00069A74__DllField_0x00069A74.cpp
#include "types.h"
// Names are guesses; only the offsets, values and calls are the game's.
struct Unk_Vec { f32 x; f32 y; f32 z; Unk_Vec(); Unk_Vec(const Unk_Vec& from); };
struct Unk_Pane;
struct Unk_Heap;
struct Unk_Info { u32 unk_0; Unk_Heap* heap; };
class Unk_CardText {
public:
    u32 unk_0[4];
};
struct Unk_RowInfo { u32 unk_0[7]; };
struct Unk_Table { u8 pad_0[0x138]; Unk_RowInfo rows[1]; };
struct Unk_Row { u8 name[0x18]; u32 unk_0 : 16; u32 number : 11; u32 unk_1 : 5; u32 unk_1C; };
struct Unk_Rows { u8 pad_0[0x48]; Unk_Row rows[5]; u32 points[5]; };
struct Unk_Card {
    u32 unk_0;
    Unk_Info* info;
    u8 pad_8[0x90];
    void* parts;
    u8 pad_9C[0x24];
    void* lower;
    u8 pad_C4[0xC];
    void* words;
    u8 pad_D4[0x38];
    s32 at;
    u8 pad_110[0x9C];
    s8 shown;
    u8 pad_1AD[3];
    s32 last;
    u32 unk_1B4;
    u8 pad_1B8[4];
    Unk_Rows* rows;
};
extern "C" {
extern const Unk_Table data_DllField_000F9BD4;
bool f_DllField_000016F0(void*, u32);
void f_DllField_00003990(void*, u32);
Unk_Vec f_DllField_00073FD0(Unk_Card*, u32, u32);
Unk_Pane* f_DllField_00001300(void*, u32);
void f_DllField_000735FC(Unk_Pane*, const Unk_Vec*);
void f_DllField_000006B0(Unk_CardText*, const void*, Unk_Heap*);
void f_DllField_000006B8(Unk_CardText*);
void f_DllField_00002C68(void*, u32, Unk_CardText*, u32, u32);
void f_DllField_00002C88(void*, u32, u16);
void f_DllField_00073D84(Unk_Card*, u32, u32, u32, u32);
void f_DllField_00074630(Unk_Card*, u32, u32, u32);
void f_DllField_00003A00(void*, u32, u32);
void f_DllField_0007295C(Unk_Card*, u32, u32, u32);
void f_DllField_000008A0(void*, u32, u32);
}
//! DllField:0x00069A74 f_DllField_00069A74 set=fpreg
static void StopPart(Unk_Card* me, u32 part) {
    if (f_DllField_000016F0(me->parts, part)) {
        f_DllField_00003990(me->parts, part);
    }
}
static void MovePart(Unk_Card* me, u32 part, const Unk_Vec& place) {
    f_DllField_000735FC(f_DllField_00001300(me->parts, part), &place);
}
static void Place(Unk_Card* me) {
    Unk_Vec place = f_DllField_00073FD0(me, 0, data_DllField_000F9BD4.rows[me->at].unk_0[0]);
    if (place.x + 83.0f > 160.0f) {
        place.x = 77.0f;
    } else if (place.x - 83.0f < -160.0f) {
        place.x = -83.0f;
    }
    MovePart(me, 0x4F, place);
}
static void ShowRank(Unk_Card* me, u32 points) {
    for (s32 i = 0x2D; i <= 0x32; i++) {
        StopPart(me, i);
    }
    if (points == 0) {
        f_DllField_00074630(me, 0, 0x2D, 1);
    } else if (points <= 49) {
        f_DllField_00074630(me, 0, 0x2E, 1);
    } else if (points <= 99) {
        f_DllField_00074630(me, 0, 0x2F, 1);
    } else if (points <= 149) {
        f_DllField_00074630(me, 0, 0x30, 1);
    } else if (points <= 254) {
        f_DllField_00074630(me, 0, 0x31, 1);
    } else {
        f_DllField_00074630(me, 0, 0x32, 1);
    }
}
static void SetName(Unk_Card* me, Unk_CardText* name, const u32& kind, const u32& form, const u32& last) {
    f_DllField_00002C68(me->words, kind, name, form, last);
}
static void SetNumber(Unk_Card* me, u32 kind, u32 number) {
    f_DllField_00002C88(me->words, kind, number);
}
static void Fade(Unk_Card* me, const u32& time) { f_DllField_00003A00(me->lower, time, 0); }
static void Fade2(Unk_Card* me, const u32& time) { f_DllField_000008A0(me->lower, time, 0); }
static void Hide(Unk_Card* me) {
    StopPart(me, 0x2C);
    f_DllField_00074630(me, 0, 0x2C, 1);
    Fade2(me, 0x10);
    me->shown = 0;
}
extern "C" void f_DllField_00069A74(Unk_Card* me, bool show) {
    s8 shown = me->shown;
    if (show) {
        if (shown == 1 && me->last == me->at) {
            Hide(me);
            return;
        }
        Place(me);
        const Unk_Row* row = &me->rows->rows[me->at];
        u32 points = me->rows->points[me->at];
        Unk_CardText text;
        f_DllField_000006B0(&text, row, me->info->heap);
        SetName(me, &text, 0, 0, 0);
        SetNumber(me, 1, row->number);
        f_DllField_00073D84(me, 0, 0x4D, 0, 0x80);
        ShowRank(me, points);
        StopPart(me, 0x2B);
        f_DllField_00074630(me, 0, 0x2B, 1);
        Fade(me, 0x10);
        f_DllField_0007295C(me, 0, 0x4F, 1);
        me->shown = 1;
        me->last = me->at;
        me->unk_1B4 = 0;
        f_DllField_000006B8(&text);
    } else if (shown == 1) {
        Hide(me);
    }
}
