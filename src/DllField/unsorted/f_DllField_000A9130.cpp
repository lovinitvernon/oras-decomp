// file: src/main/unsorted/f_DllField_000A9130__DllField_0x000A9130.cpp
#include "types.h"
// Steps of the bonus page of a Pokemon card. All names are guesses.
struct Unk_CardText;
struct Unk_CardInfo { u32 unk_0; void* data; };
struct Unk_Titles { u32 unk_0; Unk_CardInfo* info; u8 pad_8[0x98]; void* top; u8 pad_A4[4]; void* layout; u8 pad_AC[0x18]; void* text; u8 pad_C8[8]; void* words; };
struct Unk_Owner { virtual void Close(u32 kind); };
struct Unk_CardPage {
    u32 unk_0; Unk_Owner* owner; u8 pad_8[8]; Unk_Titles* titles; u8 pad_14[0x1C]; void* buttons; u8 pad_34[0xC]; u32 answer; u8 pad_44[2]; u16 step; u8 pad_48[0x10]; Unk_CardText* line; u8 pad_5C[0xA2]; u8 left;
};
extern "C" {
extern const u32 data_DllField_000FB9D4[];
void f_DllField_00001280(void* a0, u32 a1);
void f_DllField_00073F7C(Unk_CardPage*, u32, u32);
void f_DllField_000002B8(void* a0, u32 a1, Unk_CardText* a2);
void* f_DllField_000012A8(void* a0, u32 a1);
void f_DllField_000012B0(void* a0, const Unk_CardText* a1, s32 a2);
void f_DllField_00074158(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00074630(void* a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00001260(void* a0, u32 a1);
void f_DllField_0007412C(void* a0, u32 a1, u32 a2, u32 a3);
u32 f_DllField_00003F70();
void f_DllField_00001030(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00073D84(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
u8 f_DllField_00004E68(void*);
void f_DllField_00004E60(void*, u32);
void f_DllField_00073EE0(void* a0, u32 a1);
}
//! DllField:0x000A9130 f_DllField_000A9130 set=fpreg
static void Say(Unk_Titles* titles, u32 text, Unk_CardText* line, u32 pane) {
    f_DllField_000002B8(titles->text, text, line);
    f_DllField_000012B0(f_DllField_000012A8(titles->layout, pane), line, -1);
}
static u32 Limit(u32 count) {
    if (count >= 100) {
        count = 99;
    }
    return count;
}
static void ShowKey(Unk_CardPage* me, u32 text) {
    f_DllField_00074158(me->titles, 2, 0x59, text);
}
static void ShowCount(Unk_CardPage* me, u32 count) {
    void* words = me->titles->words;
    f_DllField_00001030(words, 0, count, 2, 0, 1);
}
static bool ShowNext(Unk_CardPage* me) {
    u32 left = me->left;
    if (left == 0) {
        return false;
    }
    for (u32 i = 0; i < 4; i++) {
        if (left & (1 << i)) {
            u32 next = left ^ (1 << i);
            Say(me->titles, data_DllField_000FB9D4[i], me->line, 0x53);
            if (next == 0) {
                ShowKey(me, 0x2B);
            } else {
                ShowKey(me, 0x2A);
            }
            me->left = next;
            break;
        }
    }
    return true;
}
extern "C" u32 f_DllField_000A9130(Unk_CardPage* me) {
    switch (me->step) {
    case 0:
        f_DllField_00001280(me->titles->top, 0);
        f_DllField_00001280(me->titles->layout, 1);
        f_DllField_00073F7C(me, 0, 0);
        Say(me->titles, 0x2C, me->line, 0x53);
        f_DllField_00074158(me->titles, 2, 0x59, 0x28);
        f_DllField_00074630(me->titles, 2, 2, 1);
        f_DllField_00074630(me->titles, 2, 5, 1);
        me->step = 1;
        break;
    case 1:
        if (f_DllField_00001260(me->titles->layout, 2)) {
            f_DllField_00073F7C(me, 1, 1);
            me->step = 2;
        }
        break;
    case 2:
        if (me->answer == 0) {
            Unk_CardInfo* info = me->titles->info;
            f_DllField_0007412C(me->titles, 2, 0x62, 1);
            f_DllField_0007412C(me->titles, 2, 0x68, 1);
            f_DllField_00074630(me->titles, 2, 4, 1);
            u32 count = Limit(f_DllField_00003F70());
            ShowCount(me, count);
            f_DllField_00073D84(me->titles, 2, 0x53, 0x30, 0x80);
            f_DllField_00074158(me->titles, 2, 0x59, 0x2A);
            f_DllField_00073F7C(me, 1, 0);
            me->left = f_DllField_00004E68(info->data);
            f_DllField_00004E60(me->buttons, 0);
            me->step = 3;
        } else if (me->answer == 1) {
            f_DllField_00073F7C(me, 0, 0);
            me->answer = 3;
            me->step = 5;
        }
        break;
    case 3:
        if (me->answer != 0) {
            break;
        }
        me->answer = 3;
        me->step = 4;
    case 4:
        if (ShowNext(me)) {
            me->step = 3;
        } else {
            f_DllField_00073F7C(me, 0, 0);
            me->step = 5;
        }
        break;
    case 5:
        f_DllField_00074630(me->titles, 2, 3, 1);
        me->step = 6;
        break;
    case 6:
        if (f_DllField_00001260(me->titles->layout, 3)) {
            me->step = 0;
            f_DllField_00073EE0(me, 0);
            me->owner->Close(0x13);
            return 1;
        }
        break;
    }
    return 2;
}
