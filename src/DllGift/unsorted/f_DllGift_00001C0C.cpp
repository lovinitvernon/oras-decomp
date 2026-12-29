// file: src/main/unsorted/f_DllGift_00001C0C__DllGift_0x00001C0C.cpp
#include "types.h"
// The list of wonder cards: answers the touched button and gives the next step. Type, field and helper names are guesses.
struct Unk_GiftView { u8 pad_0[0xBC]; u32 unk_BC; u8 pad_C0[8]; u32 unk_C8; };
struct Unk_GiftProc {
    u8 pad_0[0x44];
    Unk_GiftView* m_view;
    void* m_list;
    u8 pad_4C[0x15];
    u8 m_page;
    u8 pad_62[2];
    u32 m_picks[7];
    u32 unk_80;
    u8 pad_84[0x44];
    u8 m_touch;
    u8 m_next;
    u8 unk_CA;
    u8 m_back;
    u8 pad_CC[8];
    u32 m_message;
    u8 m_isAsking;
    u8 pad_D9[0x3D7];
    u8 m_isPicked;
    u8 pad_4B1;
    u8 m_isFull;
    u8 unk_4B3;
};
struct Unk_GiftSave { u8 pad_0[0x1A420]; u8 cards[4]; };
struct Unk_GiftData { Unk_GiftSave* save; };
struct Unk_GiftWork { u8 pad_0[0x1C]; Unk_GiftData* data; };
extern "C" {
void f_DllGift_00004DB0(void* list, u32 a1);
bool f_DllGift_00000308(u32 kind);
void f_DllGift_00000310(u32 kind);
void* f_DllGift_000001B0();
void f_DllGift_00000318(void* net);
void f_DllGift_000002A0(u32 sound, u32 a1, s32 a2, u32 a3);
void* f_DllGift_00000198(Unk_GiftView* view);
Unk_GiftWork* f_DllGift_000002C8();
u32 f_DllGift_00000320(void* cards);
bool f_DllGift_00000328(void* cards, u32 at);
void f_DllGift_00000330(void* player, u32 at);
extern const u8 data_DllGift_0000A004[];
}
//! DllGift:0x00001C0C f_DllGift_00001C0C
static void Play(Unk_GiftProc* me, u32 at) {
    f_DllGift_00000330(f_DllGift_00000198(me->m_view), at);
}
static u32 Press(Unk_GiftProc* me) {
    u32 pick = me->m_picks[me->m_page];
    u32 at = 0;
    switch (pick) {
        case 0:
            at = 0xC4;
            f_DllGift_000002A0(0x60001, 0, -1, 0);
            break;
        case 1:
            at = 0xC3;
            f_DllGift_000002A0(0x60001, 0, -1, 0);
            break;
        case 2:
            at = 0xC2;
            f_DllGift_000002A0(0x60001, 0, -1, 0);
            break;
        case 3:
            at = 0xC1;
            f_DllGift_000002A0(0x60003, 0, -1, 0);
            break;
        default:
            return at;
    }
    return at;
}
extern "C" u32 f_DllGift_00001C0C(Unk_GiftProc* me) {
    if (me->m_list != 0) {
        f_DllGift_00004DB0(me->m_list, 5);
    }
    if (f_DllGift_00000308(1)) {
        f_DllGift_00000310(1);
    }
    if (me->m_touch == 1) {
        Play(me, Press(me));
    } else if (me->m_isPicked) {
        me->m_isPicked = 0;
        Unk_GiftView* view = me->m_view;
        view->unk_C8 = 0;
        view->unk_BC = 0;
        me->unk_4B3 = 0;
        u8 next = data_DllGift_0000A004[me->m_picks[me->m_page]];
        if (next == 0x15) {
            if (f_DllGift_00000320(f_DllGift_000002C8()->data->save->cards) == 0x18) {
                for (u32 i = 0; i < 0x18; i++) {
                    if (f_DllGift_00000328(f_DllGift_000002C8()->data->save->cards, i)) {
                        me->m_next = 0x16;
                        me->unk_CA = 0;
                        me->m_back = 0xB;
                        me->m_isFull = 1;
                        me->m_message = 0x19;
                        me->m_isAsking = 7;
                        me->unk_80 = 0;
                        return 0x15;
                    }
                }
                me->m_message = 0x17;
                me->m_isAsking = 0;
                return 0x16;
            }
            me->m_picks[1] = 0;
            me->m_next = 1;
            me->unk_CA = 0;
            me->m_back = 0;
        }
        me->m_picks[next] = 0;
        me->m_isFull = 0;
        f_DllGift_00000318(f_DllGift_000001B0());
        return next;
    } else if (me->m_touch == 2) {
        me->m_picks[me->m_page] = 3;
        f_DllGift_000002A0(0x60003, 0, -1, 0);
        f_DllGift_00000330(f_DllGift_00000198(me->m_view), 0xC1);
    }
    return 0;
}
