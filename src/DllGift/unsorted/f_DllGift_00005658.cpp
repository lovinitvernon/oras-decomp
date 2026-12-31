// file: src/main/unsorted/f_DllGift_00005658__DllGift_0x00005658.cpp
#include "types.h"
// Every type, field and helper name here is a guess unless the game names it; the offsets and calls are the game's.
//! DllGift:0x00005658 f_DllGift_00005658
struct Unk_Files {
    u32 unk_0;
    void* m_heap;
};
struct Unk_GiftWindow {
    u8 pad_0[0x5C];
    void* m_layout;
    u8 pad_60[0x14];
    Unk_Files* m_text;
    u8 pad_78[8];
    void* m_yes;
    void* m_no;
    u8 pad_88[8];
    u8 m_isAsking;
};
struct t_DllGift_00000670 {
    ~t_DllGift_00000670();
};
struct t_DllGift_00000658 : t_DllGift_00000670 {
    t_DllGift_00000658(u32 length, void* heap);
    u32 unk_0[4];
};
extern "C" {
void f_DllGift_00000260(void* layout, u32 screen, u32 pane, u32 on);
void f_DllGift_00000648(void* button, u32 on);
void* f_DllGift_000002C8();
void* f_DllGift_000006A8(void* work);
void f_DllGift_000006B0(void* layout, void* system, u32 screen, const void* setup, Unk_Files* files, u32 a5);
void* f_DllGift_000006B8(Unk_GiftWindow* me);
void f_DllGift_000006C0(void* layout, void* system, u32 a2, u32 screen, const void* setup, Unk_Files* files, u32 a6);
void f_DllGift_000006C8(void* layout, void* text, u32 id);
void f_DllGift_000006D0(void* layout, void* text);
void f_DllGift_00000600(Unk_GiftWindow* me, u32 screen, u32 pane, u32 id);
extern const u32 data_DllGift_0000A22C[6];
extern const u32 data_DllGift_0000A250[5];
extern const u32 data_DllGift_0000A244[3];
extern const u32 data_DllGift_0000A018[2];
extern const u32 data_DllGift_0000A020[2];
extern const u32 data_DllGift_0000A028[2];
extern const u32 data_DllGift_0000A030[2];
}
extern "C" void f_DllGift_00005658(Unk_GiftWindow* me, u32 id, bool isAsking, bool isKept, u32 screen) {
    if (!isKept) {
        for (u32 i = 0; i < 6; i++) {
            f_DllGift_00000260(me->m_layout, 0, data_DllGift_0000A22C[i], 0);
        }
        for (u32 i = 0; i < 5; i++) {
            f_DllGift_00000260(me->m_layout, 1, data_DllGift_0000A250[i], 0);
        }
        for (u32 i = 0; i < 3; i++) {
            f_DllGift_00000260(me->m_layout, 2, data_DllGift_0000A244[i], 0);
        }
    }
    if (me->m_yes != 0) {
        f_DllGift_00000648(me->m_yes, 0);
    }
    if (me->m_no != 0) {
        f_DllGift_00000648(me->m_no, 0);
    }
    u32 pane = 0xC7;
    u32 window = 0xAC;
    if (screen == 1) {
        pane = 0xE;
        window = 8;
    }
    f_DllGift_00000260(me->m_layout, screen, window, 1);
    if (isAsking) {
        if (screen == 1) {
            f_DllGift_00000260(me->m_layout, 0, 0xAC, 0);
            f_DllGift_00000260(me->m_layout, 1, 0, 1);
            f_DllGift_00000260(me->m_layout, 1, 2, 1);
            f_DllGift_00000260(me->m_layout, 1, 0xE, 0);
            f_DllGift_000006B0(me->m_layout, f_DllGift_000006A8(f_DllGift_000002C8()), 1, data_DllGift_0000A028, me->m_text, 0);
            f_DllGift_000006C0(me->m_layout, f_DllGift_000006B8(me), 1, 1, data_DllGift_0000A030, me->m_text, 1);
        } else {
            f_DllGift_00000260(me->m_layout, 1, 8, 0);
            f_DllGift_00000260(me->m_layout, 0, 0x7E, 1);
            f_DllGift_00000260(me->m_layout, 0, 0x80, 1);
            f_DllGift_00000260(me->m_layout, 0, 0xC7, 0);
            f_DllGift_000006B0(me->m_layout, f_DllGift_000006A8(f_DllGift_000002C8()), 0, data_DllGift_0000A018, me->m_text, 0);
            f_DllGift_000006C0(me->m_layout, f_DllGift_000006B8(me), 0, 0, data_DllGift_0000A020, me->m_text, 1);
        }
        t_DllGift_00000658 text(0x200, me->m_text->m_heap);
        f_DllGift_000006C8(me->m_layout, &text, id);
        f_DllGift_000006D0(me->m_layout, &text);
        me->m_isAsking = 1;
    } else {
        f_DllGift_00000600(me, screen, pane, id);
        if (screen == 1) {
            f_DllGift_00000260(me->m_layout, 0, 0xAC, 0);
            f_DllGift_00000260(me->m_layout, 1, 0, 0);
            f_DllGift_00000260(me->m_layout, 1, 2, 0);
            f_DllGift_00000260(me->m_layout, 1, 0xE, 1);
        } else {
            f_DllGift_00000260(me->m_layout, 1, 8, 0);
            f_DllGift_00000260(me->m_layout, 0, 0x7E, 0);
            f_DllGift_00000260(me->m_layout, 0, 0x80, 0);
            f_DllGift_00000260(me->m_layout, 0, 0xC7, 1);
        }
    }
}
